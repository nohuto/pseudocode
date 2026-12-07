/*
 * XREFs of ?HampHostWaitForInSwapTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempListEntryIsNull
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampHostWaitForInSwapTurn(PRTL_SRWLOCK SRWLock)
{
  DWORD v2; // r14d
  unsigned __int64 v3; // rdi
  _QWORD *Value; // rbx
  PRTL_SRWLOCK v5; // rbx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  DWORD v9; // ecx
  PRTL_SRWLOCK *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  _RTL_SRWLOCK *v13; // rcx
  PRTL_SRWLOCK *v14; // rax
  int v15; // [rsp+30h] [rbp-39h] BYREF
  int Ptr; // [rsp+34h] [rbp-35h] BYREF
  int CompareAddress; // [rsp+38h] [rbp-31h] BYREF
  PVOID v18; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-19h] BYREF
  PVOID *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  int *p_Ptr; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+8Ch] [rbp+23h]
  int *v26; // [rsp+90h] [rbp+27h]
  int v27; // [rsp+98h] [rbp+2Fh]
  int v28; // [rsp+9Ch] [rbp+33h]

  v2 = HampLockTrackerId;
  v3 = (*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)SRWLock[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                  + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
     - 392;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFC00uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x400uLL;
    ++Value[11];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v3);
  *(_DWORD *)(v3 + 8) = GetCurrentThreadId();
  v5 = SRWLock + 124;
  while ( 1 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)SRWLock[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                   + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( ((__int64)SRWLock[85].Ptr & 0x40) != 0 )
    {
      break;
    }
    if ( ((__int64)SRWLock[83].Ptr & 0x200000000000LL) != 0 )
    {
      break;
    }
    if ( !*(_DWORD *)(v6 + 672) )
    {
      v7 = (_QWORD *)(v6 + 656);
      if ( (_QWORD *)*v7 == v7 || (PRTL_SRWLOCK)*v7 == v5 )
      {
        break;
      }
    }
    if ( (unsigned int)CempListEntryIsNull(&SRWLock[124].Ptr) )
    {
      v10 = *(PRTL_SRWLOCK **)(v3 + 1056);
      if ( *v10 != (PRTL_SRWLOCK)(v3 + 1048) )
      {
        goto LABEL_25;
      }
      v5->Ptr = (PVOID)(v3 + 1048);
      SRWLock[125].Ptr = v10;
      *v10 = v5;
      *(_QWORD *)(v3 + 1056) = v5;
    }
    CompareAddress = *(_DWORD *)(v3 + 1068);
    HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
    v11 = 64LL;
    if ( SRWLock )
    {
      v11 = (__int64)SRWLock;
    }
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v11);
    RmpReleaseGlobalLock();
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
    {
      v12 = *(_DWORD *)(v3 + 1064);
      v28 = 0;
      v25 = 0;
      v22 = 0;
      v15 = v12;
      Ptr = (int)SRWLock[85].Ptr;
      v18 = SRWLock[-4].Ptr;
      v26 = &v15;
      p_Ptr = &Ptr;
      v20 = &v18;
      v27 = 4;
      v24 = 4;
      v21 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB218,
        (unsigned __int8 *)dword_1800BF627,
        0LL,
        0LL,
        5u,
        &v19);
    }
    RtlWaitOnAddress((volatile void *)(v3 + 1068), &CompareAddress, 4uLL, 0LL);
    RmpAcquireGlobalLock();
    HampHostAcquireLockExclusiveEx(SRWLock, 0);
    HampManagerAcquireLockExclusive((PRTL_SRWLOCK)v3);
  }
  if ( !(unsigned int)CempListEntryIsNull(&SRWLock[124].Ptr) )
  {
    v13 = (_RTL_SRWLOCK *)v5->Ptr;
    if ( *((PRTL_SRWLOCK *)v5->Ptr + 1) != v5 || (v14 = (PRTL_SRWLOCK *)SRWLock[125].Ptr, *v14 != v5) )
    {
LABEL_25:
      __fastfail(3u);
    }
    *v14 = v13;
    v13[1].Ptr = v14;
    *(_OWORD *)&v5->Ptr = 0LL;
  }
  v9 = HampLockTrackerId;
  ++*(_DWORD *)(v3 + 1064);
  CempLockTrackerMarkReleased(v9, v8, 0xAu);
  *(_DWORD *)(v3 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
}
