/*
 * XREFs of ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 * Callers:
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     imp_WdfRequestCreateFromIrp
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DetectExcessiveAllocation@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?SetSubmitIrp@FxRequestBase@@QEAAPEAU_IRP@@PEAU2@E@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qLqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxRequest::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        FX_POOL *Irp,
        unsigned __int64 Target,
        unsigned int Ownership,
        FxRequestConstructorCaller Caller,
        FxRequest **Request)
{
  int id; // ebx
  __int64 result; // rax
  __int64 v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int64 flags; // rdx
  ULONG Tag; // r14d
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 v18; // rdi
  bool v19; // zf
  void *v20; // rax
  FX_POOL **v21; // rax
  _FX_DRIVER_GLOBALS *v22; // rdx
  FX_POOL **v23; // rbx
  FxVerifierLock *Blink; // rdi
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v25; // rax
  unsigned __int64 ContextSizeOverride; // r8
  FX_POOL *v27; // rax
  _IRP *v28; // rax
  FX_POOL *v29; // rcx
  FX_POOL *v30; // rdi
  unsigned __int8 v31; // r8
  FX_POOL *v32; // rax
  CCHAR v33; // cl
  int v34; // edi
  ULONG_PTR ParentObject; // r14
  __int64 m_Globals_low; // rcx
  __int64 v37; // rax
  char *v38; // rax
  void (__fastcall *EvtDestroyCallback)(void *); // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rcx
  const void **v41; // rax
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rax
  PIRP v44; // rax
  _IRP *v45; // r14
  FX_POOL *v46; // rax
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  KIRQL v48; // al
  unsigned __int8 v49; // dl
  unsigned int v50; // r8d
  unsigned __int16 v51; // r9
  KIRQL v52; // al
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  _FX_DRIVER_GLOBALS *v55; // rcx
  const void *v56; // rax
  unsigned __int16 v57; // ax
  const void *v58; // r15
  __int64 v59; // rax
  const void *v60; // r15
  const void *v61; // rax
  unsigned __int16 v62; // r9
  _FX_DRIVER_GLOBALS *v63; // rdx
  unsigned __int16 v64; // ax
  unsigned __int8 v65; // r8
  _GUID *_a4; // [rsp+20h] [rbp-78h]
  _GUID *_a4a; // [rsp+20h] [rbp-78h]
  FxVerifierLock *VerifierLock[2]; // [rsp+50h] [rbp-48h] BYREF
  __m128i v69; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  id = 0;
  *Request = 0LL;
  result = FxValidateObjectAttributes(FxDriverGlobals, RequestAttributes, 0);
  if ( (int)result < 0 )
  {
    return result;
  }
  flags = 0LL;
  Tag = FxDriverGlobals->Tag;
  v69.m128i_i64[1] = 64LL;
  if ( !RequestAttributes || (ContextTypeInfo = RequestAttributes->ContextTypeInfo) == 0LL )
  {
LABEL_6:
    v18 = 416LL;
    if ( !flags )
    {
      goto LABEL_7;
    }
    goto LABEL_60;
  }
  flags = RequestAttributes->ContextSizeOverride;
  if ( !flags )
  {
    flags = ContextTypeInfo->ContextSize;
    goto LABEL_6;
  }
LABEL_60:
  v42 = (flags + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v42 < flags )
  {
    goto LABEL_64;
  }
  v18 = v42 + 416;
  v43 = v18;
  if ( v18 < 0x1A0 )
  {
    v18 = -1LL;
    id = v43 < 0x1A0 ? 0xC0000095 : 0;
    goto LABEL_63;
  }
  id = v18 < 0x1A0 ? 0xC0000095 : 0;
LABEL_7:
  if ( FxDriverGlobals->FxVerifierHandle )
  {
    v53 = v18 + 48;
    v54 = v18;
    v13 = -1LL;
    if ( v18 + 48 >= v18 )
    {
      v13 = v18 + 48;
    }
    v18 = v13;
    id = v53 < v54 ? 0xC0000095 : 0;
  }
  if ( id < 0 )
  {
LABEL_63:
    WPP_IFR_SF_DDid(FxDriverGlobals, flags, v13, v14, _a4, 0x168u, 0, flags, id);
    if ( id < 0 )
    {
      goto LABEL_64;
    }
  }
  v19 = FxDriverGlobals->FxPoolTrackingOn == 0;
  v69.m128i_i64[0] = 0LL;
  v69.m128i_i64[1] = 64LL;
  if ( v19 )
  {
    v20 = 0LL;
  }
  else
  {
    v20 = retaddr;
  }
  v21 = FxPoolAllocator(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks, &v69, v18, Tag, v20);
  v23 = v21;
  if ( v21 )
  {
    if ( FxDriverGlobals->FxVerifierHandle )
    {
      v23 = v21 + 6;
      *(_OWORD *)v21 = 0LL;
      *((_OWORD *)v21 + 1) = 0LL;
      *((_OWORD *)v21 + 2) = 0LL;
      *((_DWORD *)v21 + 8) = 1146058822;
    }
    Blink = 0LL;
    v23[47] = 0LL;
    v23[48] = 0LL;
    v23[49] = 0LL;
    v23[50] = 0LL;
    v23[51] = 0LL;
    v23[46] = (FX_POOL *)v23;
    if ( RequestAttributes )
    {
      v25 = RequestAttributes->ContextTypeInfo;
      if ( v25 )
      {
        ContextSizeOverride = RequestAttributes->ContextSizeOverride;
        if ( !ContextSizeOverride )
        {
          ContextSizeOverride = v25->ContextSize;
        }
        memset(v23 + 52, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      v23[50] = (FX_POOL *)RequestAttributes->ContextTypeInfo;
    }
  }
  else
  {
    Blink = 0LL;
  }
  if ( v23 )
  {
    v23[2] = (FX_POOL *)FxDriverGlobals;
    *v23 = (FX_POOL *)FxObject::`vftable';
    *((_DWORD *)v23 + 2) = 24121352;
    v23[7] = 0LL;
    *((_BYTE *)v23 + 48) = 1;
    *((_DWORD *)v23 + 3) = 1;
    *((_DWORD *)v23 + 6) = 0x10000;
    v23[8] = 0LL;
    v23[5] = (FX_POOL *)(v23 + 4);
    v23[4] = (FX_POOL *)(v23 + 4);
    v23[10] = (FX_POOL *)(v23 + 9);
    v23[9] = (FX_POOL *)(v23 + 9);
    v27 = v23[2];
    v23[11] = 0LL;
    v23[12] = 0LL;
    if ( *(&v27[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
    {
      FxObject::Vf_VerifyConstruct((FxObject *)v23, v22, 0);
    }
    *v23 = (FX_POOL *)FxNonPagedObject::`vftable';
    v23[14] = 0LL;
    *((_BYTE *)v23 + 104) = 1;
    if ( *((char *)v23 + 24) < 0 )
    {
      v63 = (_FX_DRIVER_GLOBALS *)v23[2];
      if ( v63->FxVerifierLock )
      {
        VerifierLock[0] = 0LL;
        FxVerifierLock::CreateAndInitialize(VerifierLock, v63, (FxObject *)v23);
        *(v23 - 5) = (FX_POOL *)VerifierLock[0];
      }
    }
    *v23 = (FX_POOL *)FxRequestBase::`vftable';
    v23[19] = Irp;
    v23[23] = 0LL;
    v23[24] = 0LL;
    *((_BYTE *)v23 + 238) = 0;
    if ( Caller == FxRequestConstructorCallerIsDriver )
    {
      *((_BYTE *)v23 + 213) = (Ownership != 1) + 1;
      WdfBindInfo = FxDriverGlobals->WdfBindInfo;
      if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
      {
        v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v23 + 7);
        *((_WORD *)v23 + 12) |= 0x800u;
        KeReleaseSpinLock((PKSPIN_LOCK)v23 + 7, v48);
        v28 = (_IRP *)v23[19];
        Blink = 0LL;
        goto LABEL_28;
      }
    }
    else if ( Ownership == 1 )
    {
      *((_BYTE *)v23 + 213) = 1;
    }
    else
    {
      *((_BYTE *)v23 + 213) = 0;
      *((_BYTE *)v23 + 238) = 1;
    }
    v28 = (_IRP *)Irp;
LABEL_28:
    v23[20] = 0LL;
    *((_BYTE *)v23 + 212) = 0;
    v23[25] = 0LL;
    *((_BYTE *)v23 + 214) = v28 == 0LL;
    *((_BYTE *)v23 + 215) = 0;
    *((_BYTE *)v23 + 236) = 0;
    v23[21] = 0LL;
    v23[22] = 0LL;
    v23[16] = (FX_POOL *)(v23 + 15);
    v23[15] = (FX_POOL *)(v23 + 15);
    *v23 = (FX_POOL *)FxRequest::`vftable';
    v23[18] = 0LL;
    v23[27] = (FX_POOL *)216;
    v23[28] = 0LL;
    *((_DWORD *)v23 + 52) = 0;
    v23[30] = 0LL;
    *((_DWORD *)v23 + 58) = 232;
    *((_BYTE *)v23 + 237) = 0;
    v23[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
    v23[33] = 0LL;
    v23[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
    v23[35] = 0LL;
    v23[31] = 0LL;
    *((_BYTE *)v23 + 353) = 0;
    v23[37] = (FX_POOL *)(v23 + 36);
    v23[36] = (FX_POOL *)(v23 + 36);
    v23[39] = (FX_POOL *)(v23 + 38);
    v23[38] = (FX_POOL *)(v23 + 38);
    v23[41] = (FX_POOL *)(v23 + 40);
    v23[40] = (FX_POOL *)(v23 + 40);
    *((_BYTE *)v23 + 352) = Caller == FxRequestConstructorCallerIsDriver;
    *((_WORD *)v23 + 177) = 0;
    v23[42] = 0LL;
    v23[43] = 0LL;
    if ( !Target )
    {
      goto LABEL_38;
    }
    v29 = v23[21];
    v30 = v23[19];
    if ( v29 )
    {
      if ( v30 )
      {
        (*(void (__fastcall **)(FX_POOL *, FX_POOL **))(*(_QWORD *)&v29->NonPagedLock.m_DbgFlagIsInitialized + 24LL))(
          v29,
          v23);
        v32 = v23[2];
        if ( *(&v32[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
        {
          if ( BYTE1(v32[2].NonPagedLock.m_Lock) )
          {
            FxRequestBase::ClearVerifierFlags((FxRequestBase *)v23, 128, v31);
          }
        }
      }
    }
    v33 = *(_BYTE *)(Target + 336);
    if ( !v33 )
    {
      v34 = -1073741436;
      v57 = *(_WORD *)(Target + 10);
      v58 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v57 )
      {
        v58 = 0LL;
      }
      WPP_IFR_SF_qd(
        (_FX_DRIVER_GLOBALS *)v23[2],
        2u,
        0xEu,
        0xBu,
        (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
        v58,
        -1073741436);
      goto LABEL_36;
    }
    if ( !v30 )
    {
      goto LABEL_66;
    }
    if ( (char)v30->PagedLock.m_Lock.Event.Header.Reserved1 > v33 )
    {
LABEL_35:
      v34 = 0;
LABEL_36:
      if ( v34 < 0 )
      {
LABEL_122:
        WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x10u, 0xCu, (_GUID *)WPP_FxRequest_cpp_Traceguids, v34);
        if ( Irp )
        {
          FxRequestBase::SetSubmitIrp((FxRequestBase *)v23, 0LL, v65);
        }
        FxObject::DeleteFromFailedCreate((FxObject *)v23);
        goto LABEL_65;
      }
      Blink = 0LL;
LABEL_38:
      v19 = *((_WORD *)v23 + 5) == 0;
      VerifierLock[0] = 0LL;
      if ( v19 )
      {
        v34 = -1073741816;
      }
      else
      {
        if ( !RequestAttributes )
        {
          goto LABEL_127;
        }
        if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
        {
          v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v23 + 7);
          *((_WORD *)v23 + 12) |= 0x11u;
          KeReleaseSpinLock((PKSPIN_LOCK)v23 + 7, v52);
          Blink = VerifierLock[0];
        }
        ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
        if ( ParentObject )
        {
          LOWORD(m_Globals_low) = 0;
          Blink = (FxVerifierLock *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
          if ( (ParentObject & 1) != 0 )
          {
            m_Globals_low = LOWORD(Blink->m_Globals);
            Blink = (FxVerifierLock *)((char *)Blink - m_Globals_low);
          }
          if ( Blink->m_Type == 4096 )
          {
            VerifierLock[0] = Blink;
          }
          else
          {
            v69.m128i_i16[4] = 4096;
            v69.m128i_i64[0] = (__int64)VerifierLock;
            v69.m128i_i16[5] = m_Globals_low;
            v69.m128i_i32[3] = 0;
            if ( ((int (__fastcall *)(FxVerifierLock *, __m128i *))Blink->m_Globals->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
                   Blink,
                   &v69) < 0 )
            {
              WPP_IFR_SF_qDqD(
                *(_FX_DRIVER_GLOBALS **)&Blink->m_Lock.m_DbgFlagIsInitialized,
                v49,
                v50,
                v51,
                _a4a,
                (const void *)ParentObject,
                0x1000u,
                Blink,
                Blink->m_Type);
              FxVerifierBugCheckWorker(
                *(_FX_DRIVER_GLOBALS **)&Blink->m_Lock.m_DbgFlagIsInitialized,
                WDF_INVALID_HANDLE,
                ParentObject,
                0x1000uLL);
            }
            Blink = VerifierLock[0];
          }
        }
        else
        {
LABEL_127:
          if ( !v23[8] )
          {
            v46 = v23[2];
            if ( (FX_POOL **)v46->PagedLock.m_Lock.Event.Header.WaitListHead.Blink != v23 )
            {
              Blink = (FxVerifierLock *)v46->PagedLock.m_Lock.Event.Header.WaitListHead.Blink;
              VerifierLock[0] = Blink;
            }
          }
        }
        if ( !Blink || (v34 = FxObject::AssignParentObject((FxObject *)v23, (FxObject *)Blink), v34 >= 0) )
        {
          if ( RequestAttributes )
          {
            v37 = *((unsigned __int16 *)v23 + 5);
            if ( (_WORD)v37 )
            {
              v38 = (char *)v23 + v37;
            }
            else
            {
              v38 = 0LL;
            }
            EvtDestroyCallback = RequestAttributes->EvtDestroyCallback;
            if ( EvtDestroyCallback )
            {
              *((_QWORD *)v38 + 3) = EvtDestroyCallback;
            }
            EvtCleanupCallback = RequestAttributes->EvtCleanupCallback;
            if ( EvtCleanupCallback )
            {
              *((_QWORD *)v38 + 2) = EvtCleanupCallback;
              *((_WORD *)v23 + 12) |= 0x400u;
            }
          }
          *((_WORD *)v23 + 12) |= 8u;
          FxObject::DetectExcessiveAllocation((FxObject *)v23);
          v41 = (const void **)Request;
          v34 = 0;
          *Request = (FxRequest *)v23;
          goto LABEL_56;
        }
      }
      goto LABEL_122;
    }
    if ( *((_BYTE *)v23 + 213) == 1 )
    {
LABEL_66:
      v44 = IoAllocateIrp(v33, 0);
      if ( v44 )
      {
        v45 = (_IRP *)v23[19];
        v23[19] = (FX_POOL *)v44;
        *((_BYTE *)v23 + 214) = 0;
        if ( v45 && v45 != v44 && *((_BYTE *)v23 + 213) == 1 )
        {
          *((_BYTE *)v23 + 213) = 1;
          v34 = 0;
          v55 = (_FX_DRIVER_GLOBALS *)v23[2];
          if ( v55->FxVerboseOn )
          {
            if ( !*((_WORD *)v23 + 5) || (v56 = (const void *)((unsigned __int64)v23 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
            {
              v56 = v23;
            }
            WPP_IFR_SF_qq(v55, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v45, v56);
          }
          IoFreeIrp(v45);
          goto LABEL_36;
        }
        *((_BYTE *)v23 + 213) = 1;
        goto LABEL_35;
      }
      v34 = -1073741670;
      v59 = *(unsigned __int16 *)(Target + 10);
      v60 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !(_WORD)v59 )
      {
        v60 = 0LL;
      }
      if ( !*((_WORD *)v23 + 5) || (v61 = (const void *)((unsigned __int64)v23 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v61 = v23;
      }
      v62 = 12;
    }
    else
    {
      v34 = -1073741616;
      v64 = *(_WORD *)(Target + 10);
      v60 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v64 )
      {
        v60 = 0LL;
      }
      if ( !*((_WORD *)v23 + 5) || (v61 = (const void *)((unsigned __int64)v23 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v61 = v23;
      }
      v62 = 13;
    }
    WPP_IFR_SF_qqd(
      (_FX_DRIVER_GLOBALS *)v23[2],
      2u,
      0xEu,
      v62,
      (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
      v61,
      v60,
      v34);
    goto LABEL_36;
  }
LABEL_64:
  v34 = -1073741670;
LABEL_65:
  v41 = (const void **)Request;
LABEL_56:
  if ( FxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_qLqd(FxDriverGlobals, 5u, 0x10u, 0xDu, (_GUID *)WPP_FxRequest_cpp_Traceguids, Irp, Ownership, *v41, v34);
  }
  return (unsigned int)v34;
}
