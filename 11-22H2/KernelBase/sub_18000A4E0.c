/*
 * XREFs of sub_18000A4E0 @ 0x18000A4E0
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_18000A0C0 @ 0x18000A0C0 (sub_18000A0C0.c)
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000A4E0(__int64 a1, int a2)
{
  bool v4; // al
  PRTL_SRWLOCK v5; // rcx
  bool v6; // di
  __int64 result; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  DWORD v12; // [rsp+60h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  sub_18000A55C(a1, &SRWLock);
  v4 = sub_18000A0C0(*(_QWORD *)(a1 + 48), a2, (int *)&v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    result = (__int64)sub_18000A2B8((__int64)v5, (void (__cdecl *)())sub_18016B2B0);
    v8 = *(_DWORD **)(result + 8);
    if ( *v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *(_QWORD *)(a1 + 48);
      v12 = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v14 = 0x1000000LL;
      result = sub_18000A354(
                 (int)v8,
                 (int)&unk_180345EAF,
                 (int)v10 + 8,
                 v11,
                 (__int64)&v14,
                 (__int64)&SRWLock,
                 (__int64)&v12);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_180015BBC(a1 + 8);
  return result;
}
