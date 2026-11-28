/*
 * XREFs of sub_180076344 @ 0x180076344
 * Callers:
 *     sub_180089AE0 @ 0x180089AE0 (sub_180089AE0.c)
 *     sub_1800FBDF0 @ 0x1800FBDF0 (sub_1800FBDF0.c)
 *     sub_1801388A8 @ 0x1801388A8 (sub_1801388A8.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180076520 @ 0x180076520 (sub_180076520.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_180076344(PRTL_CRITICAL_SECTION CriticalSection, _RTL_SRWLOCK *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rbp
  __int64 v7; // r14
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  WORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int128 v11; // xmm0
  PRTL_SRWLOCK SRWLock[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  sub_180076520(SRWLock, a2);
  v4 = (*(_QWORD *)&CriticalSection[1].LockCount - (unsigned __int64)CriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock[0] )
    RtlReleaseSRWLockShared(SRWLock[0]);
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    RtlEnterCriticalSection(CriticalSection);
    sub_180041F1C(SRWLock, a2);
    if ( v5 < v4 )
    {
      DebugInfo = CriticalSection[1].DebugInfo;
      v9 = &DebugInfo->Type + 8 * v5;
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( *(_QWORD *)v9 )
          break;
        v9 += 8;
        ++v5;
        if ( v10 >= v4 )
          goto LABEL_8;
      }
      v11 = *((_OWORD *)&DebugInfo->Type + v5++);
      v13 = v11;
      v7 = *((_QWORD *)&v11 + 1);
      v6 = (void (__fastcall *)(__int64))v11;
    }
LABEL_8:
    if ( SRWLock[0] )
      RtlReleaseSRWLockExclusive(SRWLock[0]);
    if ( v6 )
      v6(v7);
    if ( CriticalSection )
      RtlLeaveCriticalSection(CriticalSection);
  }
}
