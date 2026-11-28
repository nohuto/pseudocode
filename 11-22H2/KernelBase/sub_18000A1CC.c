/*
 * XREFs of sub_18000A1CC @ 0x18000A1CC
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_18000A3E4 @ 0x18000A3E4 (sub_18000A3E4.c)
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_1800B8E24 @ 0x1800B8E24 (sub_1800B8E24.c)
 */

__int64 __fastcall sub_18000A1CC(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _RTL_SRWLOCK *v6; // rcx
  __int64 result; // rax
  _DWORD *v8; // rdi
  PRTL_SRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_18000A55C(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_18000A2B8(v5, sub_18016B2B0) + 8) <= 5u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EventActivityIdControl_0(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    RtlReleaseSRWLockExclusive(v6);
  result = sub_18000A2B8(v6, sub_18016B2B0);
  v8 = *(_DWORD **)(result + 8);
  if ( *v8 > 5u )
  {
    v10 = a2;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v11 = 50331648LL;
    sub_1800B8E24(a1);
    result = sub_18000A3E4((int)v8, (int)&dword_180345F08, (__int64)&v11, (__int64)&SRWLock, (__int64)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180015C08(a1 + 8);
  return result;
}
