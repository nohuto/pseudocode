/*
 * XREFs of ?HampHostCheckWaitForQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAK1@Z
 * Callers:
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostIsQuiesceSerialized@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall HampHostCheckWaitForQuiesceTurn(PRTL_SRWLOCK SRWLock, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-38h]

  v6 = 0;
  if ( (unsigned int)HampHostIsQuiesceSerialized((struct _RM_HAM_ACTIVITY_HOST *)SRWLock) )
  {
    v8 = *((_QWORD *)SRWLock[99].Ptr + 11);
    HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)v8);
    v10 = *(_DWORD *)(v8 + 340);
    if ( (v10 & 8) != 0 )
    {
      v11 = 64LL;
      if ( SRWLock )
      {
        v11 = (__int64)SRWLock;
      }
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v11);
      RmpReleaseGlobalLock();
      if ( (unsigned int)dword_1800DB218 > 5 )
      {
        v17 = 8LL;
        v12 = 32LL;
        if ( SRWLock )
        {
          v12 = (__int64)&SRWLock[-4];
        }
        v14 = *(_QWORD *)v12;
        v16 = &v14;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB218,
          (unsigned __int8 *)dword_1800BFA0C,
          0LL,
          0LL,
          3u,
          &v15);
      }
      CempLockSleepConditionVariableExclusive((PRTL_SRWLOCK)(v8 + 304), (PRTL_CONDITION_VARIABLE)(v8 + 320), 0LL);
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v8, v13);
      v7 = 1;
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx(SRWLock, 0);
    }
    else
    {
      *(_DWORD *)(v8 + 340) = v10 | 8;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v8, v9);
      v7 = 0;
      v6 = 1;
    }
  }
  else
  {
    v7 = 0;
  }
  *a2 = v7;
  *a3 = v6;
}
