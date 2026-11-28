/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C00105B0 (USBPORT_iDereferenceEndpoint.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0031CDC (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Dpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        ULONG_PTR SystemArgument1,
        _QWORD *SystemArgument2)
{
  ULONG_PTR v7; // rbx
  __int64 RootHubPdoExt; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rdi
  KIRQL v14; // al
  _QWORD *v15; // r14
  KSPIN_LOCK *v16; // rcx
  KIRQL v17; // r13
  KIRQL v18; // di
  ULONG_PTR v19; // rbx
  KIRQL v20; // al
  KIRQL v21; // di
  ULONG_PTR v22; // rbx
  int v23; // r8d
  const wchar_t *v24; // r9
  const wchar_t *v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  unsigned __int16 v28; // dx
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-58h] BYREF
  __int64 v31; // [rsp+58h] [rbp-50h]
  __int64 v32; // [rsp+60h] [rbp-48h]

  TimeStampInMicroSeconds = 0LL;
  v31 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = DeferredContext[8];
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(DeferredContext);
  v9 = DeferredContext[8];
  v10 = RootHubPdoExt;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 1129333874;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = RootHubPdoExt;
  }
  if ( RootHubPdoExt )
  {
    v12 = USBPORT_EndpointFromHandle(SystemArgument1);
    v13 = v12;
    if ( *(_DWORD *)(v12 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v13 + 504) == 3 )
      *(_DWORD *)(v13 + 504) = 2;
    v15 = (_QWORD *)(v7 + 4856);
    v16 = (KSPIN_LOCK *)(v7 + 1056);
    if ( (_QWORD *)*v15 == v15 )
    {
      KeReleaseSpinLock(v16, v14);
    }
    else
    {
      KeReleaseSpinLock(v16, v14);
      if ( (*(_DWORD *)(v7 + 1320) & 0x10) != 0
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 1112), 1, 0) )
      {
        USBPORT_FlushRhCallbacks(DeferredContext);
      }
    }
    USBPORT_Rh_IntrEp_Worker(DeferredContext, v13);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( (_QWORD *)*v15 != v15 )
    {
      USBPORT_AssertSig(v7);
      if ( (*(_DWORD *)(v7 + 1676) & 0x40) == 0 )
      {
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4784));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v7 + 1096) + 440LL))(*(_QWORD *)(v7 + 1088));
        *(_DWORD *)(v7 + 1328) |= 0x400u;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4784), v18);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v17);
    v19 = DeferredContext[8];
    USBPORT_AssertSig(v19);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
    *(_DWORD *)(v19 + 4616) = 1;
    v21 = v20;
    USBPORT_iDereferenceEndpoint(DeferredContext, SystemArgument1);
    v22 = DeferredContext[8];
    USBPORT_AssertSig(v22);
    *(_DWORD *)(v22 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v21);
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], SystemArgument2);
    USBPORT_Core_FreeIoRequest(SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v31 = USBPort_GetTimeStampInMicroSeconds();
      v24 = L"RHINTREP";
      v32 = v31 - TimeStampInMicroSeconds;
      v25 = L"RHINTREP";
      v26 = 0x7FFFLL;
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v26;
      }
      while ( v26 );
      v27 = -1073741811;
      if ( v26 )
      {
        v27 = 0;
        v28 = -2 - 2 * v26;
      }
      else
      {
        LODWORD(v24) = 0;
        v28 = 0;
      }
      if ( v27 >= 0 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          v23,
          (_DWORD)v24,
          v28);
    }
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], SystemArgument2);
    USBPORT_Core_FreeIoRequest(SystemArgument2);
  }
}
