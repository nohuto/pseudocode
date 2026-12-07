/*
 * XREFs of NdisRegisterProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

void __fastcall NdisRegisterProtocol(
        int *a1,
        struct _NDIS_PROTOCOL_BLOCK **a2,
        struct _NDIS50_PROTOCOL_CHARACTERISTICS *a3,
        unsigned int a4)
{
  struct _NDIS_PROTOCOL_BLOCK *v4; // rdi
  _UNICODE_STRING *p_Name; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 *ProtocolDriver; // rax
  NDIS_BIND_PROTOCOL_DRIVER *v16; // rbx
  PVOID v17; // rbx
  USHORT v18; // bp
  char *Pool2; // rax
  __int64 *v20; // rcx
  char *v21; // rax
  unsigned int Reserved; // eax
  unsigned __int8 MajorNdisVersion; // cl
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  PVOID v25; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  P = 0LL;
  ndisIfEnsureNsiInitialized();
  p_Name = &a3->Ndis40Chars.Name;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xEu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      &a3->Ndis40Chars.Name.Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( a3->Ndis40Chars.MajorNdisVersion < 4u )
  {
    DbgPrint("Ndis: NdisRegisterProtocol Ndis 3.0 protocols are not supported.\n");
LABEL_5:
    v12 = -1073676284;
    goto LABEL_6;
  }
  if ( a3->Ndis40Chars.MajorNdisVersion != 4 || a3->Ndis40Chars.MinorNdisVersion )
  {
    if ( a3->Ndis40Chars.MajorNdisVersion != 5 || a3->Ndis40Chars.MinorNdisVersion > 1u )
    {
      goto LABEL_5;
    }
    v14 = 208;
  }
  else
  {
    v14 = 144;
  }
  if ( a4 >= v14 && ndisValidateLegacyProtocols(a3, v10, v11) )
  {
    p_Name = &a3->Ndis40Chars.Name;
    ProtocolDriver = ndisBindGetProtocolDriver(&v25, &a3->Ndis40Chars.Name, 1, 1);
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=((__int64 *)&P, ProtocolDriver);
    v16 = (NDIS_BIND_PROTOCOL_DRIVER *)v25;
    if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 12, 0xFFFFFFFF) == 1 && v16 )
    {
      NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER(v16);
      ExFreePoolWithTag(v16, 'DtPB');
    }
    v17 = P;
    if ( P )
    {
      v18 = p_Name->Length + 890;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'bpDN');
      v4 = (struct _NDIS_PROTOCOL_BLOCK *)Pool2;
      if ( Pool2 )
      {
        v20 = (__int64 *)(Pool2 + 824);
        v21 = Pool2 + 832;
        *v20 = 0LL;
        *(_QWORD *)v21 = 0LL;
        *((_DWORD *)v21 + 12) = 0;
        *((_QWORD *)v21 + 5) = _NDIS_PROTOCOL_BLOCK::NotifyBindComplete;
        *((_QWORD *)v21 + 2) = KWorkItemBase<MINIPORT_HOOK_DRIVER,KCoalescingWorkItem<MINIPORT_HOOK_DRIVER>>::CallbackThunk;
        *((_QWORD *)v21 + 4) = v4;
        *((_QWORD *)v21 + 3) = v21;
        if ( v20 != (__int64 *)&P )
        {
          KRef<NDIS_BIND_PROTOCOL_DRIVER>::reset(v20, (__int64)v17);
        }
        KeInitializeMutex(&v4->Mutex, 0xFFFFu);
        v4->MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
        v4->MinorNdisVersion = a3->Ndis40Chars.MinorNdisVersion;
        *(_WORD *)&v4->Header.Type = 259;
        v4->Name.Buffer = (wchar_t *)&v4[1].Header.Type;
        Reserved = a3->Ndis40Chars.Reserved;
        v4->Reserved = Reserved;
        v4->Flags = Reserved & 0xF0000000;
        LOWORD(Reserved) = p_Name->Length;
        v4->Name.Length = p_Name->Length;
        v4->Name.MaximumLength = Reserved;
        v4->Header.Size = v18;
        RtlUpcaseUnicodeString(&v4->Name, &a3->Ndis40Chars.Name, 0);
        MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
        v4->OpenAdapterCompleteHandler = a3->Ndis40Chars.OpenAdapterCompleteHandler;
        v4->CloseAdapterCompleteHandler = a3->Ndis40Chars.CloseAdapterCompleteHandler;
        v4->SendCompleteHandler = a3->Ndis40Chars.SendCompleteHandler;
        v4->TransferDataCompleteHandler = a3->Ndis40Chars.TransferDataCompleteHandler;
        v4->ResetCompleteHandler = a3->Ndis40Chars.ResetCompleteHandler;
        v4->RequestCompleteHandler = a3->Ndis40Chars.RequestCompleteHandler;
        v4->ReceiveHandler = a3->Ndis40Chars.ReceiveHandler;
        v4->ReceiveCompleteHandler = a3->Ndis40Chars.ReceiveCompleteHandler;
        v4->StatusHandlerEx = (void (__fastcall *)(void *, _NDIS_STATUS_INDICATION *))a3->Ndis40Chars.StatusHandler;
        v4->StatusCompleteHandler = a3->Ndis40Chars.StatusCompleteHandler;
        if ( MajorNdisVersion >= 4u )
        {
          v4->ReceivePacketHandler = a3->Ndis40Chars.ReceivePacketHandler;
          v4->BindAdapterHandler = a3->Ndis40Chars.BindAdapterHandler;
          v4->UnbindAdapterHandler = a3->Ndis40Chars.UnbindAdapterHandler;
          v4->PnPEventHandler = a3->Ndis40Chars.PnPEventHandler;
          v4->UnloadHandler = a3->Ndis40Chars.UnloadHandler;
        }
        if ( MajorNdisVersion == 5 )
        {
          v4->CoSendCompleteHandler = a3->CoSendCompleteHandler;
          v4->CoStatusHandlerEx = (void (__fastcall *)(void *, void *, _NDIS_STATUS_INDICATION *))a3->CoStatusHandler;
          v4->CoReceivePacketHandler = a3->CoReceivePacketHandler;
          v4->CoAfRegisterNotifyHandler = a3->CoAfRegisterNotifyHandler;
        }
        *a2 = v4;
        ndisInitializeRef(&v4->Ref, 0xFu);
        ndisRegisterProtocolDriverCommon(v4);
        ndisWriteDriverNDISVersionToServiceKey(v4->MajorNdisVersion, v4->MinorNdisVersion, 0, 0, 0, &v4->Name);
        v12 = 0;
      }
      else
      {
        v12 = -1073741670;
      }
    }
    else
    {
      v12 = -1073741670;
    }
  }
  else
  {
    v12 = -1073676283;
  }
LABEL_6:
  *a1 = v12;
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      5u,
      0xFu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      v4,
      p_Name,
      v12);
  }
  if ( P )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 12, 0xFFFFFFFF) == 1 )
    {
      NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER((NDIS_BIND_PROTOCOL_DRIVER *)P);
      ExFreePoolWithTag(P, 'DtPB');
    }
  }
}
