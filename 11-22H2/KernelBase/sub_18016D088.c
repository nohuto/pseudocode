/*
 * XREFs of sub_18016D088 @ 0x18016D088
 * Callers:
 *     PerfQueryInstance @ 0x18016CF40 (PerfQueryInstance.c)
 *     sub_18016DF50 @ 0x18016DF50 (sub_18016DF50.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18016D088(PRTL_SRWLOCK SRWLock, __int64 a2, int a3, char a4)
{
  PVOID v5; // rax
  PVOID v6; // rdi
  char *Buffer; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+28h] [rbp-80h] BYREF
  int v10; // [rsp+48h] [rbp-60h]
  __int64 v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+74h] [rbp-34h]

  v11 = a2;
  v12 = a3;
  v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(2 * a4)) & 2;
  Buffer = &v9;
  RtlAcquireSRWLockShared(SRWLock);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&SRWLock[3], &Buffer);
  v6 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 48LL));
    RtlReleaseSRWLockShared(SRWLock);
    return *(_QWORD *)v6;
  }
  else
  {
    RtlReleaseSRWLockShared(SRWLock);
    return 0LL;
  }
}
