/*
 * XREFs of ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 * Callers:
 *     ?AllocateReservedRequest@FxIoQueue@@QEAAJPEAPEAVFxRequest@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxPoolInsertNonPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall FxRequest::_CreateForPackage(
        FxDevice *Device,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        FX_POOL *Irp,
        FX_POOL ***Request)
{
  _WDF_OBJECT_ATTRIBUTES *p_m_RequestAttributes; // r15
  FxPkgPnp *m_PkgPnp; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  FX_POOL_TRACKER *v11; // rax
  _FX_DRIVER_GLOBALS *v12; // rdx
  FX_POOL_TRACKER *v13; // rbx
  FX_POOL_TRACKER *v14; // rdi
  FX_POOL **p_Pool; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 ContextSizeOverride; // r8
  FX_POOL *v18; // rax
  FX_POOL *v19; // rcx
  _LIST_ENTRY *Blink; // rdx
  int Flink_low; // r8d
  int v22; // eax
  FX_POOL *v23; // rax
  __int16 v24; // cx
  FxObject *flags; // rdi
  ULONG_PTR ParentObject; // r14
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  void (__fastcall *EvtDestroyCallback)(void *); // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rcx
  _LIST_ENTRY *Flink; // rdi
  signed int _a1; // esi
  _WDF_BUGCHECK_CODES v34; // edx
  _FX_DRIVER_GLOBALS *v35; // rcx
  const char *DriverName; // rbp
  signed int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  void (__fastcall *v40)(void *); // rcx
  void (__fastcall *v41)(void *); // rcx
  _LIST_ENTRY *v42; // rdi
  FX_POOL *NonPagedBytes; // rax
  unsigned __int8 v45; // dl
  unsigned int v46; // r8d
  unsigned __int16 v47; // r9
  KIRQL v48; // al
  KIRQL v49; // al
  _FX_DRIVER_GLOBALS *v50; // rdx
  signed int v51; // esi
  _WDF_BUGCHECK_CODES v52; // edx
  _FX_DRIVER_GLOBALS *v53; // rcx
  const char *v54; // rbp
  _GUID *traceGuid; // [rsp+20h] [rbp-78h]
  FxObject **v56; // [rsp+50h] [rbp-48h] BYREF
  __int16 v57; // [rsp+58h] [rbp-40h]
  __int16 v58; // [rsp+5Ah] [rbp-3Eh]
  int v59; // [rsp+5Ch] [rbp-3Ch]
  void *retaddr; // [rsp+98h] [rbp+0h]
  FxObject *v61; // [rsp+A0h] [rbp+8h] BYREF
  FxVerifierLock *VerifierLock; // [rsp+A8h] [rbp+10h] BYREF

  *Request = 0LL;
  p_m_RequestAttributes = RequestAttributes;
  m_PkgPnp = Device->m_PkgPnp;
  m_Globals = Device->m_Globals;
  if ( m_PkgPnp && m_PkgPnp->m_Type == 4354 && BYTE3(m_PkgPnp[1].m_DisposeSingleEntry.Next) )
  {
    v13 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList(&Device->m_RequestLookasideList.L.ListHead);
    if ( v13 )
    {
      goto LABEL_5;
    }
    v11 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Device->m_RequestLookasideList.L.AllocateEx)(
                               (unsigned int)Device->m_RequestLookasideList.L.Type,
                               Device->m_RequestLookasideList.L.Size,
                               Device->m_RequestLookasideList.L.Tag);
  }
  else
  {
    v11 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                               &Device->m_RequestLookasideList,
                               (unsigned __int64)RequestAttributes);
  }
  v13 = v11;
LABEL_5:
  if ( v13 )
  {
    if ( m_Globals->FxPoolTrackingOn )
    {
      v14 = v13 + 1;
      FxPoolInsertNonPagedAllocateTracker(
        &m_Globals->FxPoolFrameworks,
        v13,
        Device->m_RequestLookasideListElementSize,
        m_Globals->Tag,
        retaddr);
    }
    else
    {
      v14 = v13;
    }
    v14->Link.Flink = &v13->Link;
    p_Pool = &v14->Pool;
    v14->Link.Blink = &m_Globals->Linkage;
    if ( !RequestAttributes )
    {
      p_m_RequestAttributes = &Device->m_RequestAttributes;
    }
    if ( m_Globals->FxVerifierHandle )
    {
      *(_OWORD *)p_Pool = 0LL;
      *(_OWORD *)&v14->Size = 0LL;
      *(_OWORD *)&v14->CallersAddress = 0LL;
      LODWORD(v14->CallersAddress) = 1146058822;
      p_Pool = (FX_POOL **)&v14[1];
    }
    p_Pool[47] = 0LL;
    p_Pool[48] = 0LL;
    p_Pool[49] = 0LL;
    p_Pool[50] = 0LL;
    p_Pool[51] = 0LL;
    p_Pool[46] = (FX_POOL *)p_Pool;
    if ( p_m_RequestAttributes )
    {
      ContextTypeInfo = p_m_RequestAttributes->ContextTypeInfo;
      if ( ContextTypeInfo )
      {
        ContextSizeOverride = p_m_RequestAttributes->ContextSizeOverride;
        if ( !ContextSizeOverride )
        {
          ContextSizeOverride = ContextTypeInfo->ContextSize;
        }
        memset(p_Pool + 52, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      p_Pool[50] = (FX_POOL *)p_m_RequestAttributes->ContextTypeInfo;
    }
    if ( p_Pool )
    {
      p_Pool[2] = (FX_POOL *)Device->m_Globals;
      *p_Pool = (FX_POOL *)FxObject::`vftable';
      *((_DWORD *)p_Pool + 2) = 24121352;
      p_Pool[7] = 0LL;
      *((_BYTE *)p_Pool + 48) = 1;
      *((_DWORD *)p_Pool + 3) = 1;
      *((_DWORD *)p_Pool + 6) = 0x10000;
      p_Pool[8] = 0LL;
      p_Pool[5] = (FX_POOL *)(p_Pool + 4);
      p_Pool[4] = (FX_POOL *)(p_Pool + 4);
      p_Pool[10] = (FX_POOL *)(p_Pool + 9);
      p_Pool[9] = (FX_POOL *)(p_Pool + 9);
      v18 = p_Pool[2];
      p_Pool[11] = 0LL;
      p_Pool[12] = 0LL;
      if ( *(&v18[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
      {
        FxObject::Vf_VerifyConstruct((FxObject *)p_Pool, v12, 0);
      }
      *p_Pool = (FX_POOL *)FxNonPagedObject::`vftable';
      p_Pool[14] = 0LL;
      *((_BYTE *)p_Pool + 104) = 1;
      if ( *((char *)p_Pool + 24) < 0 )
      {
        v50 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
        if ( v50->FxVerifierLock )
        {
          VerifierLock = 0LL;
          FxVerifierLock::CreateAndInitialize(&VerifierLock, v50, (FxObject *)p_Pool);
          *(p_Pool - 5) = (FX_POOL *)VerifierLock;
        }
      }
      p_Pool[19] = Irp;
      p_Pool[23] = 0LL;
      p_Pool[24] = 0LL;
      *((_BYTE *)p_Pool + 214) = Irp == 0LL;
      *((_WORD *)p_Pool + 106) = 0;
      *((_BYTE *)p_Pool + 238) = 1;
      p_Pool[20] = 0LL;
      p_Pool[25] = 0LL;
      *((_BYTE *)p_Pool + 215) = 0;
      *((_BYTE *)p_Pool + 236) = 0;
      p_Pool[21] = 0LL;
      p_Pool[22] = 0LL;
      p_Pool[16] = (FX_POOL *)(p_Pool + 15);
      p_Pool[15] = (FX_POOL *)(p_Pool + 15);
      p_Pool[18] = 0LL;
      p_Pool[27] = (FX_POOL *)216;
      p_Pool[28] = 0LL;
      *((_DWORD *)p_Pool + 52) = 0;
      p_Pool[30] = 0LL;
      *((_DWORD *)p_Pool + 58) = 232;
      *((_BYTE *)p_Pool + 237) = 0;
      p_Pool[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
      p_Pool[33] = 0LL;
      p_Pool[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
      p_Pool[35] = 0LL;
      p_Pool[31] = 0LL;
      *((_BYTE *)p_Pool + 353) = 0;
      p_Pool[37] = (FX_POOL *)(p_Pool + 36);
      p_Pool[36] = (FX_POOL *)(p_Pool + 36);
      p_Pool[39] = (FX_POOL *)(p_Pool + 38);
      p_Pool[38] = (FX_POOL *)(p_Pool + 38);
      p_Pool[41] = (FX_POOL *)(p_Pool + 40);
      p_Pool[40] = (FX_POOL *)(p_Pool + 40);
      *p_Pool = (FX_POOL *)FxRequestFromLookaside::`vftable';
      *((_BYTE *)p_Pool + 352) = 0;
      *((_WORD *)p_Pool + 177) = 0;
      p_Pool[42] = 0LL;
      p_Pool[43] = 0LL;
      p_Pool[12] = (FX_POOL *)Device->m_DeviceBase;
      if ( !Irp )
      {
LABEL_32:
        v24 = *((_WORD *)p_Pool + 5);
        if ( Device->m_Globals->FxRequestParentOptimizationOn )
        {
          v61 = 0LL;
          flags = 0LL;
          if ( v24 )
          {
            if ( RequestAttributes )
            {
              if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
              {
                v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
                *((_WORD *)p_Pool + 12) |= 0x11u;
                KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v48);
                flags = v61;
              }
              ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
              if ( ParentObject )
              {
                LOWORD(v27) = 0;
                flags = (FxObject *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
                if ( (ParentObject & 1) != 0 )
                {
                  v27 = LOWORD(flags->__vftable);
                  flags = (FxObject *)((char *)flags - v27);
                }
                if ( flags->m_Type == 4096 )
                {
                  v61 = flags;
                }
                else
                {
                  v58 = v27;
                  v56 = &v61;
                  v57 = 4096;
                  v59 = 0;
                  if ( flags->QueryInterface(flags, (FxQueryInterfaceParams *)&v56) < 0 )
                  {
                    WPP_IFR_SF_qDqD(
                      flags->m_Globals,
                      v45,
                      v46,
                      v47,
                      traceGuid,
                      (const void *)ParentObject,
                      0x1000u,
                      flags,
                      flags->m_Type);
                    FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
                  }
                  flags = v61;
                }
              }
            }
            if ( flags )
            {
              v37 = FxObject::AssignParentObject((FxObject *)p_Pool, flags);
              if ( v37 < 0 )
              {
                goto LABEL_90;
              }
            }
            if ( RequestAttributes )
            {
              v28 = *((unsigned __int16 *)p_Pool + 5);
              if ( (_WORD)v28 )
              {
                v29 = (__int64)p_Pool + v28;
              }
              else
              {
                v29 = 0LL;
              }
              EvtDestroyCallback = RequestAttributes->EvtDestroyCallback;
              if ( EvtDestroyCallback )
              {
                *(_QWORD *)(v29 + 24) = EvtDestroyCallback;
              }
              EvtCleanupCallback = RequestAttributes->EvtCleanupCallback;
              if ( EvtCleanupCallback )
              {
                *(_QWORD *)(v29 + 16) = EvtCleanupCallback;
                *((_WORD *)p_Pool + 12) |= 0x400u;
              }
            }
            *((_WORD *)p_Pool + 12) |= 8u;
            Flink = p_Pool[2][2].NonPagedHead.Flink;
            if ( Flink && !LODWORD(Flink->Flink) )
            {
              if ( *((_WORD *)p_Pool + 4) == 4098 )
              {
                if ( _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Flink + 1) >= 2 )
                {
                  _InterlockedAdd((volatile signed __int32 *)&Flink->Blink + 1, (unsigned int)Flink->Blink);
                }
                goto LABEL_55;
              }
              if ( *((_WORD *)p_Pool + 4) != 4104 || *((_BYTE *)p_Pool + 213) == 2 )
              {
LABEL_55:
                *((_WORD *)p_Pool + 12) |= 0x40u;
                _a1 = _InterlockedIncrement((volatile signed __int32 *)&Flink[1]);
                if ( _a1 >= SHIDWORD(Flink->Blink)
                  && !KeGetCurrentIrql()
                  && !_InterlockedCompareExchange((volatile signed __int32 *)Flink, 1, 0) )
                {
                  WPP_IFR_SF_D(
                    (_FX_DRIVER_GLOBALS *)p_Pool[2],
                    2u,
                    0x14u,
                    0xFu,
                    (_GUID *)WPP_FxObject_cpp_Traceguids,
                    _a1);
                  if ( BYTE4(Flink->Flink) )
                  {
                    DbgBreakPoint();
                  }
                  v35 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
                  DriverName = v35->Public.DriverName;
                  FxLiveDump(v35, v34, (__int64)v35->Public.DriverName, _a1);
                  if ( _a1 >= SHIDWORD(Flink->Blink) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, _a1, 0);
                  }
                }
                goto LABEL_75;
              }
            }
            goto LABEL_75;
          }
        }
        else if ( v24 )
        {
          if ( RequestAttributes && RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
          {
            v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
            *((_WORD *)p_Pool + 12) |= 0x11u;
            KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v49);
          }
          v37 = FxObject::AssignParentObject((FxObject *)p_Pool, Device);
          if ( v37 < 0 )
          {
            goto LABEL_90;
          }
          if ( RequestAttributes )
          {
            v38 = *((unsigned __int16 *)p_Pool + 5);
            if ( (_WORD)v38 )
            {
              v39 = (__int64)p_Pool + v38;
            }
            else
            {
              v39 = 0LL;
            }
            v40 = RequestAttributes->EvtDestroyCallback;
            if ( v40 )
            {
              *(_QWORD *)(v39 + 24) = v40;
            }
            v41 = RequestAttributes->EvtCleanupCallback;
            if ( v41 )
            {
              *(_QWORD *)(v39 + 16) = v41;
              *((_WORD *)p_Pool + 12) |= 0x400u;
            }
          }
          *((_WORD *)p_Pool + 12) |= 8u;
          v42 = p_Pool[2][2].NonPagedHead.Flink;
          if ( v42 && !LODWORD(v42->Flink) )
          {
            if ( *((_WORD *)p_Pool + 4) == 4098 )
            {
              if ( _InterlockedIncrement((volatile signed __int32 *)&v42[1].Flink + 1) >= 2 )
              {
                _InterlockedAdd((volatile signed __int32 *)&v42->Blink + 1, (unsigned int)v42->Blink);
              }
            }
            else if ( *((_WORD *)p_Pool + 4) == 4104 && *((_BYTE *)p_Pool + 213) != 2 )
            {
              goto LABEL_75;
            }
            *((_WORD *)p_Pool + 12) |= 0x40u;
            v51 = _InterlockedIncrement((volatile signed __int32 *)&v42[1]);
            if ( v51 >= SHIDWORD(v42->Blink)
              && !KeGetCurrentIrql()
              && !_InterlockedCompareExchange((volatile signed __int32 *)v42, 1, 0) )
            {
              WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)p_Pool[2], 2u, 0x14u, 0xFu, (_GUID *)WPP_FxObject_cpp_Traceguids, v51);
              if ( BYTE4(v42->Flink) )
              {
                DbgBreakPoint();
              }
              v53 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
              v54 = v53->Public.DriverName;
              FxLiveDump(v53, v52, (__int64)v53->Public.DriverName, v51);
              if ( v51 >= SHIDWORD(v42->Blink) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM(v54, v51, 0);
              }
            }
          }
LABEL_75:
          v37 = 0;
          *Request = p_Pool;
          return (unsigned int)v37;
        }
        v37 = -1073741816;
LABEL_90:
        WPP_IFR_SF_D(Device->m_Globals, 2u, 0x10u, 0xBu, (_GUID *)WPP_FxRequest_cpp_Traceguids, v37);
        FxObject::DeleteFromFailedCreate((FxObject *)p_Pool);
        return (unsigned int)v37;
      }
      v19 = p_Pool[19];
      Blink = v19[1].NonPagedHead.Blink;
      Flink_low = LOBYTE(Blink->Flink);
      if ( Flink_low != 15 )
      {
        if ( Flink_low == 3 || Flink_low == 4 )
        {
          if ( Device->m_ReadWriteIoType == WdfDeviceIoNeither )
          {
            if ( v19->PagedLock.m_Lock.Event.Header.Type )
            {
              goto LABEL_32;
            }
            NonPagedBytes = (FX_POOL *)v19->NonPagedBytes;
          }
          else
          {
            if ( Device->m_ReadWriteIoType != WdfDeviceIoBuffered )
            {
              goto LABEL_32;
            }
            NonPagedBytes = (FX_POOL *)v19->NonPagedHead.Blink;
          }
          p_Pool[33] = NonPagedBytes;
          goto LABEL_28;
        }
        if ( Flink_low != 14 )
        {
          goto LABEL_32;
        }
      }
      v22 = (__int64)Blink[1].Blink & 3;
      if ( v22 == 3 )
      {
        if ( (_BYTE)Flink_low != 15 && v19->PagedLock.m_Lock.Event.Header.Type )
        {
          goto LABEL_32;
        }
        p_Pool[33] = (FX_POOL *)Blink[2].Flink;
        v23 = (FX_POOL *)v19->NonPagedBytes;
      }
      else
      {
        if ( v22 )
        {
          if ( (unsigned int)(v22 - 1) <= 1 )
          {
            p_Pool[33] = (FX_POOL *)v19->NonPagedHead.Blink;
          }
          goto LABEL_28;
        }
        p_Pool[33] = (FX_POOL *)v19->NonPagedHead.Blink;
        v23 = (FX_POOL *)v19->NonPagedHead.Blink;
      }
      p_Pool[35] = v23;
LABEL_28:
      if ( p_Pool[33] )
      {
        *((_BYTE *)p_Pool + 235) |= 1u;
      }
      if ( p_Pool[35] )
      {
        *((_BYTE *)p_Pool + 235) |= 2u;
      }
      goto LABEL_32;
    }
  }
  WPP_IFR_SF_D(Device->m_Globals, 2u, 0x10u, 0xAu, (_GUID *)WPP_FxRequest_cpp_Traceguids, 0xC000009A);
  return 3221225626LL;
}
