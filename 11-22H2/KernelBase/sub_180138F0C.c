/*
 * XREFs of sub_180138F0C @ 0x180138F0C
 * Callers:
 *     sub_180136E30 @ 0x180136E30 (sub_180136E30.c)
 *     sub_180138DE0 @ 0x180138DE0 (sub_180138DE0.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 */

void __fastcall sub_180138F0C(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // eax
  _RTL_SRWLOCK *v5; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)a1 )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(a1 + 8));
    v2 = *(_QWORD *)(a1 + 80);
    v3 = *(_QWORD *)(a1 + 88);
    while ( v2 != v3 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v2 + 8), *(_DWORD *)v2 != 0 ? -5 : -2111);
      v2 += 16LL;
    }
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a1 + 80);
    v4 = 1;
    if ( *(_DWORD *)(a1 + 28) != -1 )
      v4 = *(_DWORD *)(a1 + 28) + 1;
    v5 = SRWLock;
    *(_DWORD *)(a1 + 28) = v4;
    if ( v5 )
      RtlReleaseSRWLockExclusive(v5);
  }
}
