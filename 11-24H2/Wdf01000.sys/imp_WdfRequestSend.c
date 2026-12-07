/*
 * XREFs of imp_WdfRequestSend
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyPreProcessSendAndForget@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 */

bool __fastcall imp_WdfRequestSend(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Request,
        WDFIOTARGET__ *Target,
        _WDF_REQUEST_SEND_OPTIONS *Options)
{
  ULONG_PTR v5; // r15
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned __int64 flags; // rdi
  _FX_DRIVER_GLOBALS *v10; // r10
  unsigned int v11; // edx
  __int64 v12; // rcx
  _FX_DRIVER_GLOBALS **v13; // rbx
  char v14; // al
  KIRQL v15; // r15
  char v16; // di
  unsigned __int8 v17; // r8
  unsigned int v19; // eax
  FxRequestContext *v20; // rax
  _FX_DRIVER_GLOBALS *v21; // rdx
  FxRequest *v22; // rsi
  _IRP *m_Irp; // rax
  __int64 v24; // r8
  FxVerifierDownlevelOption v25; // r9d
  __int64 v26; // rdx
  unsigned __int8 v27; // r8
  FxRequest_vtbl *v28; // rax
  unsigned __int8 v29; // dl
  unsigned __int16 v30; // r9
  _FX_DRIVER_GLOBALS *v31; // rax
  unsigned __int8 v32; // dl
  unsigned __int16 v33; // r9
  FxVerifierLock *v34; // rcx
  FxVerifierLock *v35; // rcx
  const void *v36; // rax
  const void *v37; // rax
  const void *v38; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  _GUID *traceGuid; // [rsp+20h] [rbp-50h]
  FxRequest **v41; // [rsp+50h] [rbp-20h] BYREF
  __int16 v42; // [rsp+58h] [rbp-18h]
  __int16 v43; // [rsp+5Ah] [rbp-16h]
  int v44; // [rsp+5Ch] [rbp-14h]
  _WDF_DRIVER_GLOBALS *Action; // [rsp+A0h] [rbp+30h] BYREF
  FxRequest *v46; // [rsp+A8h] [rbp+38h] BYREF
  WDFIOTARGET__ *v47; // [rsp+B0h] [rbp+40h] BYREF

  v47 = Target;
  v46 = (FxRequest *)Request;
  Action = DriverGlobals;
  v5 = (ULONG_PTR)Target;
  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  v7 = 0;
  LOWORD(v8) = 0;
  flags = ~Request & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (Request & 1) != 0 )
  {
    v8 = *(unsigned __int16 *)flags;
    flags -= v8;
  }
  if ( *(_WORD *)(flags + 8) == 4104 )
  {
    v46 = (FxRequest *)flags;
  }
  else
  {
    v46 = 0LL;
    v41 = &v46;
    v43 = v8;
    v44 = 0;
    v28 = *(FxRequest_vtbl **)flags;
    v42 = 4104;
    if ( v28->QueryInterface((FxObject *)flags, (FxQueryInterfaceParams *)&v41) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(flags + 16),
        v29,
        (unsigned int)Target,
        v30,
        traceGuid,
        (const void *)Request,
        0x1008u,
        (const void *)flags,
        *(unsigned __int16 *)(flags + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    v5 = (ULONG_PTR)v47;
    flags = (unsigned __int64)v46;
  }
  v10 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
  if ( Options )
  {
    if ( Options->Size == 16 )
    {
      v11 = Options->Flags;
      if ( (v11 & 0xFFFFFFF0) != 0 )
      {
        WPP_IFR_SF_qDd(v10, v11, 6u, 0xBu, (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids, Options, v11, 0xFu);
      }
      else
      {
        if ( (v11 & 0xFFFFFFF7) == 0 || (v11 & 8) == 0 )
        {
          goto LABEL_10;
        }
        WPP_IFR_SF_qDd(v10, v11, 6u, 0xCu, (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids, Options, 8u, v11);
      }
    }
    else
    {
      WPP_IFR_SF_qdd(
        v10,
        2u,
        6u,
        0xAu,
        (_GUID *)WPP_FxRequestValidateFunctions_hpp_Traceguids,
        Options,
        16,
        Options->Size);
    }
    v46->m_Irp.m_Irp->IoStatus.Status = -1073741811;
    FxVerifierDbgBreakPoint(v46->m_Globals);
    return 0;
  }
LABEL_10:
  if ( !v5 )
  {
    FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, 0LL, 0x1200uLL);
  }
  LOWORD(v12) = 0;
  v13 = (_FX_DRIVER_GLOBALS **)(~v5 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (v5 & 1) != 0 )
  {
    v12 = *(unsigned __int16 *)v13;
    v13 = (_FX_DRIVER_GLOBALS **)((char *)v13 - v12);
  }
  if ( *((_WORD *)v13 + 4) == 4608 )
  {
    v47 = (WDFIOTARGET__ *)v13;
  }
  else
  {
    v47 = 0LL;
    v41 = (FxRequest **)&v47;
    v43 = v12;
    v44 = 0;
    v31 = *v13;
    v42 = 4608;
    if ( ((int (__fastcall *)(_FX_DRIVER_GLOBALS **, FxRequest ***))v31->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           v13,
           &v41) < 0 )
    {
      WPP_IFR_SF_qDqD(
        v13[2],
        v32,
        (unsigned int)Target,
        v33,
        traceGuid,
        (const void *)v5,
        0x1200u,
        v13,
        *((unsigned __int16 *)v13 + 4));
      FxVerifierBugCheckWorker(v13[2], WDF_INVALID_HANDLE, v5, 0x1200uLL);
    }
    v13 = (_FX_DRIVER_GLOBALS **)v47;
    flags = (unsigned __int64)v46;
  }
  if ( Options && (v19 = Options->Flags, (v19 & 0xA) != 0) )
  {
    if ( (v19 & 2) != 0 )
    {
      LODWORD(Action) = 32;
      FxIoTarget::SubmitSync((FxIoTarget *)v13, (FxRequestBase *)flags, Options, (unsigned int *)&Action);
    }
    else if ( (v19 & 8) != 0 )
    {
      if ( *(_BYTE *)(flags + 213) )
      {
        if ( *(_WORD *)(flags + 10) )
        {
          v38 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        else
        {
          v38 = 0LL;
        }
        WPP_IFR_SF_q(
          *(_FX_DRIVER_GLOBALS **)(flags + 16),
          2u,
          0xEu,
          0x2Cu,
          (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
          v38);
        v46->m_Irp.m_Irp->IoStatus.Status = -1073741436;
      }
      else
      {
        v20 = *(FxRequestContext **)(flags + 168);
        if ( !v20 || !v20->m_RequestType )
        {
          v21 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
          v22 = (FxRequest *)flags;
          if ( v21->FxVerifierOn )
          {
            FxRequest::Vf_VerifyPreProcessSendAndForget((FxRequest *)flags, v21);
            v13 = (_FX_DRIVER_GLOBALS **)v47;
            flags = (unsigned __int64)v46;
          }
          if ( !v22->m_NextStackLocationFormatted )
          {
            m_Irp = v22->m_Irp.m_Irp;
            ++m_Irp->CurrentLocation;
            ++m_Irp->Tail.Overlay.CurrentStackLocation;
            v13 = (_FX_DRIVER_GLOBALS **)v47;
            flags = (unsigned __int64)v46;
          }
          if ( !v22->m_Reserved )
          {
            if ( !FxObject::EarlyDispose(v22) )
            {
              m_Globals = v22->m_Globals;
              if ( m_Globals->FxVerifierOn )
              {
                FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(v22, m_Globals, v24, v25);
              }
            }
            FxObject::DestroyChildren(v22);
            v13 = (_FX_DRIVER_GLOBALS **)v47;
            flags = (unsigned __int64)v46;
          }
          ((void (__fastcall *)(_FX_DRIVER_GLOBALS **, _QWORD))(*v13)->WdfLogHeader)(v13, *(_QWORD *)(flags + 152));
          FxRequest::PostProcessSendAndForget(v46, v26, v27);
          return 1;
        }
        if ( *(_WORD *)(flags + 10) )
        {
          v37 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        else
        {
          v37 = 0LL;
        }
        WPP_IFR_SF_qd(
          *(_FX_DRIVER_GLOBALS **)(flags + 16),
          2u,
          0xEu,
          0x2Du,
          (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
          v37,
          -1073741808);
        v46->m_Irp.m_Irp->IoStatus.Status = -1073741808;
        FxVerifierDbgBreakPoint(v46->m_Globals);
      }
      return (v7 & 4) != 0;
    }
    LOBYTE(v7) = (_BYTE)Action;
  }
  else if ( *(_QWORD *)(flags + 192) || *(_BYTE *)(flags + 213) )
  {
    if ( Options )
    {
      v7 = Options->Flags;
    }
    v14 = *((_BYTE *)v13 + 24);
    LOBYTE(Action) = 0;
    if ( v14 < 0 && (v34 = (FxVerifierLock *)*(v13 - 5)) != 0LL )
    {
      FxVerifierLock::Lock(v34, (unsigned __int8 *)&Action, (unsigned __int8)Target);
      v15 = (unsigned __int8)Action;
    }
    else
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 14);
    }
    v16 = FxIoTarget::SubmitLocked((FxIoTarget *)v13, flags, Options, v7);
    if ( *((char *)v13 + 24) < 0 && (v35 = (FxVerifierLock *)*(v13 - 5)) != 0LL )
    {
      FxVerifierLock::Unlock(v35, v15, v17);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v13 + 14, v15);
    }
    LOBYTE(v7) = v16;
    if ( (v16 & 1) != 0 )
    {
      LOBYTE(v7) = v16 | 4;
      (*(void (__fastcall **)(WDFIOTARGET__ *, _IRP *))(*(_QWORD *)v47 + 104LL))(v47, v46->m_Irp.m_Irp);
    }
    else if ( (v16 & 2) != 0 )
    {
      LOBYTE(v7) = v16 | 4;
    }
  }
  else
  {
    if ( *(_WORD *)(flags + 10) )
    {
      v36 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v36 = 0LL;
    }
    WPP_IFR_SF_qd(
      *(_FX_DRIVER_GLOBALS **)(flags + 16),
      2u,
      0xEu,
      0x2Eu,
      (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
      v36,
      -1073741808);
    v46->m_Irp.m_Irp->IoStatus.Status = -1073741808;
    FxVerifierDbgBreakPoint(v46->m_Globals);
  }
  return (v7 & 4) != 0;
}
