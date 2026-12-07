/*
 * XREFs of AllocGestureInfo
 * Callers:
 *     NtUserInjectGesture
 *     SendGestureMessage
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     __security_check_cookie
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall AllocGestureInfo(__int64 a1, int a2, __int64 a3, const void *a4)
{
  __int64 v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rbx
  _BYTE v13[56]; // [rsp+40h] [rbp-68h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_DWORD *)(a3 + 48);
  v9 = v8 + 96;
  if ( v8 + 96 < v8 )
  {
    UserSetLastError(534);
    return 0LL;
  }
  if ( v8 == -96 )
  {
    return 0LL;
  }
  SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v13);
  LOBYTE(v10) = 21;
  v11 = HMAllocObject(v7, 0LL, v10, v9);
  SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v13);
  if ( !v11 )
  {
    return 0LL;
  }
  *(_DWORD *)(v11 + 24) = a2;
  *(_OWORD *)(v11 + 32) = *(_OWORD *)a3;
  *(_OWORD *)(v11 + 48) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(v11 + 64) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(v11 + 80) = *(_QWORD *)(a3 + 48);
  if ( a4 )
  {
    memmove((void *)(v11 + 88), a4, *(unsigned int *)(a3 + 48));
  }
  return *(_QWORD *)v11;
}
