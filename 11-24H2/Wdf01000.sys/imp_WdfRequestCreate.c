/*
 * XREFs of imp_WdfRequestCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DetectExcessiveAllocation@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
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

__int64 __fastcall imp_WdfRequestCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        unsigned __int64 Target,
        WDFREQUEST__ **Request)
{
  _FX_DRIVER_GLOBALS *v4; // r15
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  int _a1; // edi
  __int64 v11; // r8
  unsigned __int16 v12; // r9
  unsigned __int64 flags; // rdx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 v15; // rdi
  int id; // ebx
  bool v17; // zf
  void *v18; // rax
  FX_POOL **v19; // rax
  _FX_DRIVER_GLOBALS *v20; // rdx
  FX_POOL **v21; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v22; // rax
  unsigned __int64 ContextSizeOverride; // r8
  FX_POOL *v24; // rax
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  KIRQL v26; // al
  FX_POOL *v27; // rcx
  FX_POOL *v28; // rdi
  unsigned __int8 v29; // r8
  FX_POOL *v30; // rax
  CCHAR v31; // cl
  __int16 v32; // ax
  unsigned __int64 v33; // r13
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rax
  PIRP Irp; // rax
  _IRP *v38; // r12
  unsigned __int16 *Blink; // rdi
  ULONG_PTR v40; // r12
  __int64 v41; // rcx
  __int64 v42; // rax
  char *v43; // rax
  void (__fastcall *EvtDestroyCallback)(void *); // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rcx
  FX_POOL *v46; // rax
  __int64 v47; // rax
  unsigned __int8 v48; // dl
  unsigned int v49; // r8d
  unsigned __int16 v50; // r9
  ULONG_PTR ParentObject; // rbx
  __int64 v52; // rcx
  unsigned __int16 *v53; // r15
  unsigned __int8 v54; // dl
  unsigned int v55; // r8d
  unsigned __int16 v56; // r9
  KIRQL v57; // al
  __int64 v58; // rax
  unsigned __int8 v59; // dl
  unsigned int v60; // r8d
  unsigned __int16 v61; // r9
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  _FX_DRIVER_GLOBALS *v64; // rcx
  const void *v65; // rax
  const void *v66; // r12
  const void *v67; // r12
  const void *v68; // rax
  unsigned __int16 v69; // r9
  _FX_DRIVER_GLOBALS *v70; // rdx
  _GUID *traceGuid; // [rsp+20h] [rbp-50h]
  _GUID *traceGuida; // [rsp+20h] [rbp-50h]
  FxIoTarget **p_pTarget; // [rsp+50h] [rbp-20h] BYREF
  __int16 v74; // [rsp+58h] [rbp-18h]
  __int16 v75; // [rsp+5Ah] [rbp-16h]
  int v76; // [rsp+5Ch] [rbp-14h]
  __m128i v77; // [rsp+60h] [rbp-10h] BYREF
  ULONG_PTR retaddr; // [rsp+A8h] [rbp+38h]
  _GUID *_a4; // [rsp+B0h] [rbp+40h] BYREF
  FxIoTarget *pTarget; // [rsp+C0h] [rbp+50h] BYREF
  WDFREQUEST__ **v81; // [rsp+C8h] [rbp+58h]

  v81 = Request;
  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( Target )
  {
    LOWORD(v7) = 0;
    v8 = ~Target & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (Target & 1) != 0 )
    {
      v7 = *(unsigned __int16 *)v8;
      v8 -= v7;
    }
    if ( *(_WORD *)(v8 + 8) == 4608 )
    {
      pTarget = (FxIoTarget *)v8;
    }
    else
    {
      pTarget = 0LL;
      p_pTarget = &pTarget;
      v75 = v7;
      v76 = 0;
      v47 = *(_QWORD *)v8;
      v74 = 4608;
      if ( (*(int (__fastcall **)(unsigned __int64, FxIoTarget ***))(v47 + 40))(v8, &p_pTarget) < 0 )
      {
        WPP_IFR_SF_qDqD(
          *(_FX_DRIVER_GLOBALS **)(v8 + 16),
          v48,
          v49,
          v50,
          traceGuid,
          (const void *)Target,
          0x1200u,
          (const void *)v8,
          *(unsigned __int16 *)(v8 + 8));
        FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v8 + 16), WDF_INVALID_HANDLE, Target, 0x1200uLL);
      }
      v8 = (unsigned __int64)pTarget;
      Request = v81;
    }
    v4 = *(_FX_DRIVER_GLOBALS **)(v8 + 16);
  }
  else
  {
    pTarget = 0LL;
    v8 = 0LL;
    if ( RequestAttributes )
    {
      ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
      if ( ParentObject )
      {
        LOWORD(v52) = 0;
        v53 = (unsigned __int16 *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
        if ( (ParentObject & 1) != 0 )
        {
          v52 = *v53;
          v53 = (unsigned __int16 *)((char *)v53 - v52);
        }
        if ( v53[4] == 4096 )
        {
          p_pTarget = (FxIoTarget **)v53;
        }
        else
        {
          p_pTarget = 0LL;
          v77.m128i_i64[0] = (__int64)&p_pTarget;
          v77.m128i_i16[5] = v52;
          v77.m128i_i32[3] = 0;
          v58 = *(_QWORD *)v53;
          v77.m128i_i16[4] = 4096;
          if ( (*(int (__fastcall **)(unsigned __int16 *, __m128i *))(v58 + 40))(v53, &v77) < 0 )
          {
            WPP_IFR_SF_qDqD(
              *((_FX_DRIVER_GLOBALS **)v53 + 2),
              v59,
              v60,
              v61,
              traceGuid,
              (const void *)ParentObject,
              0x1000u,
              v53,
              v53[4]);
            FxVerifierBugCheckWorker(*((_FX_DRIVER_GLOBALS **)v53 + 2), WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
          }
          v8 = (unsigned __int64)pTarget;
          v53 = (unsigned __int16 *)p_pTarget;
          Request = v81;
        }
        v4 = (_FX_DRIVER_GLOBALS *)*((_QWORD *)v53 + 2);
      }
    }
  }
  if ( !Request )
  {
    FxVerifierNullBugCheck(v4, retaddr);
  }
  *Request = 0LL;
  v9 = 0LL;
  _a1 = FxValidateObjectAttributes(v4, RequestAttributes, 0);
  if ( _a1 >= 0 )
  {
    flags = 0LL;
    LODWORD(_a4) = v4->Tag;
    v77.m128i_i64[1] = 64LL;
    if ( RequestAttributes )
    {
      ContextTypeInfo = RequestAttributes->ContextTypeInfo;
      if ( ContextTypeInfo )
      {
        flags = RequestAttributes->ContextSizeOverride;
        if ( flags )
        {
LABEL_52:
          v35 = (flags + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v35 < flags )
          {
            goto LABEL_56;
          }
          v15 = v35 + 416;
          v36 = v15;
          if ( v15 < 0x1A0 )
          {
            v15 = -1LL;
            id = v36 < 0x1A0 ? 0xC0000095 : 0;
            goto LABEL_55;
          }
          id = v15 < 0x1A0 ? 0xC0000095 : 0;
LABEL_14:
          if ( v4->FxVerifierHandle )
          {
            v62 = v15 + 48;
            v63 = v15;
            v11 = -1LL;
            if ( v15 + 48 >= v15 )
            {
              v11 = v15 + 48;
            }
            v15 = v11;
            id = v62 < v63 ? 0xC0000095 : 0;
          }
          if ( id >= 0 )
          {
LABEL_16:
            v17 = v4->FxPoolTrackingOn == 0;
            v77.m128i_i64[0] = 0LL;
            v77.m128i_i64[1] = 64LL;
            if ( v17 )
            {
              v18 = 0LL;
            }
            else
            {
              v18 = (void *)retaddr;
            }
            v19 = FxPoolAllocator(v4, &v4->FxPoolFrameworks, &v77, v15, (ULONG)_a4, v18);
            v21 = v19;
            if ( v19 )
            {
              if ( v4->FxVerifierHandle )
              {
                v21 = v19 + 6;
                *(_OWORD *)v19 = 0LL;
                *((_OWORD *)v19 + 1) = 0LL;
                *((_OWORD *)v19 + 2) = 0LL;
                *((_DWORD *)v19 + 8) = 1146058822;
              }
              v21[47] = 0LL;
              v21[48] = 0LL;
              v21[49] = 0LL;
              v21[50] = 0LL;
              v21[51] = 0LL;
              v21[46] = (FX_POOL *)v21;
              if ( RequestAttributes )
              {
                v22 = RequestAttributes->ContextTypeInfo;
                if ( v22 )
                {
                  ContextSizeOverride = RequestAttributes->ContextSizeOverride;
                  if ( !ContextSizeOverride )
                  {
                    ContextSizeOverride = v22->ContextSize;
                  }
                  memset(v21 + 52, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                }
                v21[50] = (FX_POOL *)RequestAttributes->ContextTypeInfo;
              }
            }
            if ( v21 )
            {
              v21[2] = (FX_POOL *)v4;
              *v21 = (FX_POOL *)FxObject::`vftable';
              *((_DWORD *)v21 + 2) = 24121352;
              v21[7] = 0LL;
              *((_BYTE *)v21 + 48) = 1;
              *((_DWORD *)v21 + 3) = 1;
              *((_DWORD *)v21 + 6) = 0x10000;
              v21[8] = 0LL;
              v21[5] = (FX_POOL *)(v21 + 4);
              v21[4] = (FX_POOL *)(v21 + 4);
              v21[10] = (FX_POOL *)(v21 + 9);
              v21[9] = (FX_POOL *)(v21 + 9);
              v24 = v21[2];
              v21[11] = 0LL;
              v21[12] = 0LL;
              if ( *(&v24[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
              {
                FxObject::Vf_VerifyConstruct((FxObject *)v21, v20, 0);
              }
              *v21 = (FX_POOL *)FxNonPagedObject::`vftable';
              v21[14] = 0LL;
              *((_BYTE *)v21 + 104) = 1;
              if ( *((char *)v21 + 24) < 0 )
              {
                v70 = (_FX_DRIVER_GLOBALS *)v21[2];
                if ( v70->FxVerifierLock )
                {
                  _a4 = 0LL;
                  FxVerifierLock::CreateAndInitialize((FxVerifierLock **)&_a4, v70, (FxObject *)v21);
                  *(v21 - 5) = (FX_POOL *)_a4;
                }
              }
              *v21 = (FX_POOL *)FxRequestBase::`vftable';
              v21[19] = 0LL;
              v21[23] = 0LL;
              v21[24] = 0LL;
              *((_BYTE *)v21 + 238) = 0;
              *((_BYTE *)v21 + 213) = 1;
              WdfBindInfo = v4->WdfBindInfo;
              if ( WdfBindInfo->Version.Major > 1
                || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
              {
                v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 7);
                *((_WORD *)v21 + 12) |= 0x800u;
                KeReleaseSpinLock((PKSPIN_LOCK)v21 + 7, v26);
              }
              v17 = v21[19] == 0LL;
              v21[20] = 0LL;
              *((_BYTE *)v21 + 212) = 0;
              *((_BYTE *)v21 + 214) = v17;
              v21[25] = 0LL;
              *((_BYTE *)v21 + 215) = 0;
              *((_BYTE *)v21 + 236) = 0;
              v21[21] = 0LL;
              v21[22] = 0LL;
              v21[16] = (FX_POOL *)(v21 + 15);
              v21[15] = (FX_POOL *)(v21 + 15);
              *v21 = (FX_POOL *)FxRequest::`vftable';
              v21[18] = 0LL;
              v21[27] = (FX_POOL *)216;
              v21[28] = 0LL;
              *((_DWORD *)v21 + 52) = 0;
              v21[30] = 0LL;
              *((_DWORD *)v21 + 58) = 232;
              *((_BYTE *)v21 + 237) = 0;
              v21[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
              v21[33] = 0LL;
              v21[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
              v21[35] = 0LL;
              v21[31] = 0LL;
              *((_BYTE *)v21 + 353) = 0;
              v21[37] = (FX_POOL *)(v21 + 36);
              v21[36] = (FX_POOL *)(v21 + 36);
              v21[39] = (FX_POOL *)(v21 + 38);
              v21[38] = (FX_POOL *)(v21 + 38);
              v21[41] = (FX_POOL *)(v21 + 40);
              v21[40] = (FX_POOL *)(v21 + 40);
              *((_BYTE *)v21 + 352) = 1;
              *((_WORD *)v21 + 177) = 0;
              v21[42] = 0LL;
              v21[43] = 0LL;
              if ( !v8 )
              {
                goto LABEL_60;
              }
              v27 = v21[21];
              v28 = v21[19];
              if ( v27 )
              {
                if ( v28 )
                {
                  (*(void (__fastcall **)(FX_POOL *, FX_POOL **))(*(_QWORD *)&v27->NonPagedLock.m_DbgFlagIsInitialized
                                                                + 24LL))(
                    v27,
                    v21);
                  v30 = v21[2];
                  if ( *(&v30[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
                  {
                    if ( BYTE1(v30[2].NonPagedLock.m_Lock) )
                    {
                      FxRequestBase::ClearVerifierFlags((FxRequestBase *)v21, 128, v29);
                    }
                  }
                }
              }
              v31 = *(_BYTE *)(v8 + 336);
              if ( v31 )
              {
                if ( v28 )
                {
                  if ( (char)v28->PagedLock.m_Lock.Event.Header.Reserved1 > v31 )
                  {
LABEL_42:
                    _a1 = 0;
                    goto LABEL_43;
                  }
                  if ( *((_BYTE *)v21 + 213) != 1 )
                  {
                    _a1 = -1073741616;
                    if ( *(_WORD *)(v8 + 10) )
                    {
                      v67 = (const void *)(v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
                    }
                    else
                    {
                      v67 = 0LL;
                    }
                    if ( !*((_WORD *)v21 + 5)
                      || (v68 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                    {
                      v68 = v21;
                    }
                    v69 = 13;
LABEL_120:
                    WPP_IFR_SF_qqd(
                      (_FX_DRIVER_GLOBALS *)v21[2],
                      2u,
                      0xEu,
                      v69,
                      (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
                      v68,
                      v67,
                      _a1);
                    goto LABEL_43;
                  }
                }
                Irp = IoAllocateIrp(v31, 0);
                if ( !Irp )
                {
                  _a1 = -1073741670;
                  if ( *(_WORD *)(v8 + 10) )
                  {
                    v67 = (const void *)(v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v67 = 0LL;
                  }
                  if ( !*((_WORD *)v21 + 5)
                    || (v68 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                  {
                    v68 = v21;
                  }
                  v69 = 12;
                  goto LABEL_120;
                }
                v38 = (_IRP *)v21[19];
                v21[19] = (FX_POOL *)Irp;
                *((_BYTE *)v21 + 214) = 0;
                if ( !v38 || v38 == Irp || *((_BYTE *)v21 + 213) != 1 )
                {
                  *((_BYTE *)v21 + 213) = 1;
                  goto LABEL_42;
                }
                *((_BYTE *)v21 + 213) = 1;
                _a1 = 0;
                v64 = (_FX_DRIVER_GLOBALS *)v21[2];
                if ( v64->FxVerboseOn )
                {
                  if ( !*((_WORD *)v21 + 5)
                    || (v65 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                  {
                    v65 = v21;
                  }
                  WPP_IFR_SF_qq(v64, 5u, 0xDu, 0xEu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, v38, v65);
                }
                IoFreeIrp(v38);
              }
              else
              {
                _a1 = -1073741436;
                if ( *(_WORD *)(v8 + 10) )
                {
                  v66 = (const void *)(v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v66 = 0LL;
                }
                WPP_IFR_SF_qd(
                  (_FX_DRIVER_GLOBALS *)v21[2],
                  2u,
                  0xEu,
                  0xBu,
                  (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
                  v66,
                  -1073741436);
              }
LABEL_43:
              if ( _a1 < 0 )
              {
LABEL_44:
                WPP_IFR_SF_D(v4, 2u, 0x10u, 0xCu, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1);
                FxObject::DeleteFromFailedCreate((FxObject *)v21);
LABEL_45:
                if ( v4->FxVerboseOn )
                {
                  WPP_IFR_SF_qLqd(
                    v4,
                    5u,
                    0x10u,
                    0xDu,
                    (_GUID *)WPP_FxRequest_cpp_Traceguids,
                    0LL,
                    1u,
                    (const void *)v9,
                    _a1);
                }
                if ( _a1 >= 0 )
                {
                  v32 = *(_WORD *)(v9 + 10);
                  v33 = v9 ^ 0xFFFFFFFFFFFFFFF8uLL;
                  if ( !v32 )
                  {
                    v33 = 0LL;
                  }
                  *v81 = (WDFREQUEST__ *)v33;
                }
                return (unsigned int)_a1;
              }
LABEL_60:
              v17 = *((_WORD *)v21 + 5) == 0;
              Blink = 0LL;
              _a4 = 0LL;
              if ( v17 )
              {
                _a1 = -1073741816;
              }
              else
              {
                if ( !RequestAttributes )
                {
                  goto LABEL_144;
                }
                if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
                {
                  v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 7);
                  *((_WORD *)v21 + 12) |= 0x11u;
                  KeReleaseSpinLock((PKSPIN_LOCK)v21 + 7, v57);
                  Blink = (unsigned __int16 *)_a4;
                }
                v40 = (ULONG_PTR)RequestAttributes->ParentObject;
                if ( v40 )
                {
                  LOWORD(v41) = 0;
                  Blink = (unsigned __int16 *)(~v40 & 0xFFFFFFFFFFFFFFF8uLL);
                  if ( (v40 & 1) != 0 )
                  {
                    v41 = *Blink;
                    Blink = (unsigned __int16 *)((char *)Blink - v41);
                  }
                  if ( Blink[4] == 4096 )
                  {
                    _a4 = (_GUID *)Blink;
                  }
                  else
                  {
                    v77.m128i_i16[4] = 4096;
                    v77.m128i_i64[0] = (__int64)&_a4;
                    v77.m128i_i16[5] = v41;
                    v77.m128i_i32[3] = 0;
                    if ( (*(int (__fastcall **)(unsigned __int16 *, __m128i *))(*(_QWORD *)Blink + 40LL))(Blink, &v77) < 0 )
                    {
                      WPP_IFR_SF_qDqD(
                        *((_FX_DRIVER_GLOBALS **)Blink + 2),
                        v54,
                        v55,
                        v56,
                        traceGuida,
                        (const void *)v40,
                        0x1000u,
                        Blink,
                        Blink[4]);
                      FxVerifierBugCheckWorker(*((_FX_DRIVER_GLOBALS **)Blink + 2), WDF_INVALID_HANDLE, v40, 0x1000uLL);
                    }
                    Blink = (unsigned __int16 *)_a4;
                  }
                }
                else
                {
LABEL_144:
                  if ( !v21[8] )
                  {
                    v46 = v21[2];
                    if ( (FX_POOL **)v46->PagedLock.m_Lock.Event.Header.WaitListHead.Blink != v21 )
                    {
                      Blink = (unsigned __int16 *)v46->PagedLock.m_Lock.Event.Header.WaitListHead.Blink;
                      _a4 = (_GUID *)Blink;
                    }
                  }
                }
                if ( !Blink || (_a1 = FxObject::AssignParentObject((FxObject *)v21, (FxObject *)Blink), _a1 >= 0) )
                {
                  if ( RequestAttributes )
                  {
                    v42 = *((unsigned __int16 *)v21 + 5);
                    if ( (_WORD)v42 )
                    {
                      v43 = (char *)v21 + v42;
                    }
                    else
                    {
                      v43 = 0LL;
                    }
                    EvtDestroyCallback = RequestAttributes->EvtDestroyCallback;
                    if ( EvtDestroyCallback )
                    {
                      *((_QWORD *)v43 + 3) = EvtDestroyCallback;
                    }
                    EvtCleanupCallback = RequestAttributes->EvtCleanupCallback;
                    if ( EvtCleanupCallback )
                    {
                      *((_QWORD *)v43 + 2) = EvtCleanupCallback;
                      *((_WORD *)v21 + 12) |= 0x400u;
                    }
                  }
                  *((_WORD *)v21 + 12) |= 8u;
                  FxObject::DetectExcessiveAllocation((FxObject *)v21);
                  _a1 = 0;
                  v9 = (unsigned __int64)v21;
                  goto LABEL_45;
                }
              }
              goto LABEL_44;
            }
LABEL_56:
            _a1 = -1073741670;
            goto LABEL_45;
          }
LABEL_55:
          WPP_IFR_SF_DDid(v4, flags, v11, v12, traceGuid, 0x168u, 0, flags, id);
          if ( id < 0 )
          {
            goto LABEL_56;
          }
          goto LABEL_16;
        }
        flags = ContextTypeInfo->ContextSize;
      }
    }
    v15 = 416LL;
    id = 0;
    if ( !flags )
    {
      goto LABEL_14;
    }
    goto LABEL_52;
  }
  return (unsigned int)_a1;
}
