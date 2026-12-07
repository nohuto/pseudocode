/*
 * XREFs of NdisRegisterProtocolDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_G_NDIS_PROTOCOL_BLOCK@@QEAAPEAXI@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisRegisterProtocolDriver(
        NDIS_HANDLE ProtocolDriverContext,
        PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS ProtocolCharacteristics,
        PNDIS_HANDLE NdisProtocolHandle)
{
  struct _NDIS_PROTOCOL_BLOCK *v3; // rdi
  _UNICODE_STRING *p_Name; // r14
  __int64 v8; // rdx
  NDIS_STATUS v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // ebx
  char *Pool2; // rax
  __int64 *v13; // r15
  char *v14; // rax
  unsigned __int8 MajorNdisVersion; // cl
  unsigned __int8 MinorNdisVersion; // dl
  unsigned int Flags; // eax
  unsigned __int16 Length; // ax
  char v19; // r9
  __int64 *ProtocolDriver; // rax
  __int64 v21; // rdx
  PVOID v23; // rbx
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-38h] BYREF
  UNICODE_STRING v26; // [rsp+58h] [rbp-28h] BYREF
  UNICODE_STRING v27; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+48h] BYREF

  *(_QWORD *)&String2.Length = 786442LL;
  String2.Buffer = L"TCPIP";
  v3 = 0LL;
  v28 = 0;
  v26.Buffer = L"TCPIP6";
  *(_QWORD *)&v26.Length = 917516LL;
  v27.Buffer = L"NDISTEST6";
  *(_QWORD *)&v27.Length = 1310738LL;
  p_Name = &ProtocolCharacteristics->Name;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      &ProtocolCharacteristics->Name.Length);
  }
  ndisIfEnsureNsiInitialized();
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v9 = ndisValidateProtocolDriverCharacteristicsHeader(ProtocolCharacteristics, &v28);
  if ( !v9 )
  {
    v9 = -1073676283;
    if ( (unsigned int)ndisValidate60Protocol(ProtocolCharacteristics, v8, v10) != -1073676283 )
    {
      if ( (ProtocolCharacteristics->MajorNdisVersion > 6u
         || ProtocolCharacteristics->MajorNdisVersion == 6 && ProtocolCharacteristics->MinorNdisVersion >= 0x32u)
        && (ProtocolCharacteristics->Flags & 0xFFFFFF9) != 0 )
      {
        v9 = -1073741811;
      }
      else
      {
        v11 = p_Name->Length + 890;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'bpDN');
        v3 = (struct _NDIS_PROTOCOL_BLOCK *)Pool2;
        if ( Pool2 )
        {
          v13 = (__int64 *)(Pool2 + 824);
          *((_QWORD *)Pool2 + 103) = 0LL;
          v14 = Pool2 + 832;
          *((_QWORD *)v14 + 5) = _NDIS_PROTOCOL_BLOCK::NotifyBindComplete;
          *((_QWORD *)v14 + 2) = KWorkItemBase<MINIPORT_HOOK_DRIVER,KCoalescingWorkItem<MINIPORT_HOOK_DRIVER>>::CallbackThunk;
          *(_QWORD *)v14 = 0LL;
          *((_DWORD *)v14 + 12) = 0;
          *((_QWORD *)v14 + 4) = v3;
          *((_QWORD *)v14 + 3) = v14;
          KeInitializeMutex(&v3->Mutex, 0xFFFFu);
          MajorNdisVersion = ProtocolCharacteristics->MajorNdisVersion;
          MinorNdisVersion = ProtocolCharacteristics->MinorNdisVersion;
          v3->MajorDriverVersion = ProtocolCharacteristics->MajorDriverVersion;
          v3->MinorDriverVersion = ProtocolCharacteristics->MinorDriverVersion;
          v3->Header.Size = v11;
          v3->Name.Buffer = (wchar_t *)&v3[1].Header.Type;
          Flags = ProtocolCharacteristics->Flags;
          v3->Flags = Flags;
          *(_WORD *)&v3->Header.Type = 259;
          v3->MajorNdisVersion = MajorNdisVersion;
          v3->MinorNdisVersion = MinorNdisVersion;
          v3->ProtocolDriverContext = ProtocolDriverContext;
          if ( MajorNdisVersion <= 6u && (MajorNdisVersion != 6 || MinorNdisVersion < 0x32u) )
          {
            v3->Flags = Flags & 0xF0000000;
          }
          Length = p_Name->Length;
          v3->Name.Length = p_Name->Length;
          v3->Name.MaximumLength = Length;
          RtlUpcaseUnicodeString(&v3->Name, p_Name, 0);
          v3->IsIPv4 = RtlCompareUnicodeString(&v3->Name, &String2, 0) == 0;
          v3->IsIPv6 = RtlCompareUnicodeString(&v3->Name, &v26, 0) == 0;
          v3->IsNdisTest6 = RtlCompareUnicodeString(&v3->Name, &v27, 0) == 0;
          v3->BindAdapterHandlerEx = ProtocolCharacteristics->BindAdapterHandlerEx;
          v3->UnbindAdapterHandlerEx = ProtocolCharacteristics->UnbindAdapterHandlerEx;
          v3->OpenAdapterCompleteHandlerEx = ProtocolCharacteristics->OpenAdapterCompleteHandlerEx;
          v3->CloseAdapterCompleteHandlerEx = ProtocolCharacteristics->CloseAdapterCompleteHandlerEx;
          v3->PnPEventHandler = (int (__fastcall *)(void *, _NET_PNP_EVENT *))ProtocolCharacteristics->NetPnPEventHandler;
          v3->UninstallHandler = ProtocolCharacteristics->UninstallHandler;
          v3->StatusHandlerEx = ProtocolCharacteristics->StatusHandlerEx;
          v3->ReceiveNetBufferListsHandler = ProtocolCharacteristics->ReceiveNetBufferListsHandler;
          v3->SendNetBufferListsCompleteHandler = ProtocolCharacteristics->SendNetBufferListsCompleteHandler;
          v3->OidRequestCompleteHandler = ProtocolCharacteristics->OidRequestCompleteHandler;
          if ( ProtocolCharacteristics->MajorNdisVersion > 6u
            || ProtocolCharacteristics->MajorNdisVersion == 6 && ProtocolCharacteristics->MinorNdisVersion )
          {
            v3->DirectOidRequestCompleteHandler = ProtocolCharacteristics->DirectOidRequestCompleteHandler;
          }
          ndisInitializeRef(&v3->Ref, 0xFu);
          v19 = v3->MajorNdisVersion <= 6u && (v3->MajorNdisVersion != 6 || v3->MinorNdisVersion < 0x52u);
          ProtocolDriver = ndisBindGetProtocolDriver(&P, &v3->Name, 1, v19);
          KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(v13, ProtocolDriver);
          if ( P && _InterlockedExchangeAdd((volatile signed __int32 *)P + 12, 0xFFFFFFFF) == 1 )
          {
            v23 = P;
            NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER((NDIS_BIND_PROTOCOL_DRIVER *)P);
            ExFreePoolWithTag(v23, 'DtPB');
          }
          if ( *v13 )
          {
            *NdisProtocolHandle = v3;
            v9 = ndisInvokeSetOptions(v3, ProtocolCharacteristics);
            if ( v9 )
            {
              _NDIS_PROTOCOL_BLOCK::`scalar deleting destructor'(v3);
              ExFreePoolWithTag(v3, 0);
              v3 = 0LL;
              *NdisProtocolHandle = 0LL;
            }
            else
            {
              ndisWriteDriverNDISVersionToServiceKey(
                v3->MajorNdisVersion,
                v3->MinorNdisVersion,
                1,
                v3->MajorDriverVersion,
                v3->MinorDriverVersion,
                &v3->Name);
              ndisRegisterProtocolDriverCommon(v3);
            }
          }
          else
          {
            _NDIS_PROTOCOL_BLOCK::`scalar deleting destructor'(v3);
            ExFreePoolWithTag(v3, 0);
            v9 = -1073741670;
          }
        }
        else
        {
          v9 = -1073741670;
        }
      }
    }
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      0xDu,
      0xBu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      v3,
      p_Name,
      v9);
  }
  return v9;
}
