/*
 * XREFs of sub_180076A84 @ 0x180076A84
 * Callers:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 * Callees:
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076B44 @ 0x180076B44 (sub_180076B44.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 */

__int64 __fastcall sub_180076A84(unsigned int a1)
{
  ULONG v2; // edi
  HANDLE *v3; // rsi
  __int64 v4; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10

  v2 = 0;
  v3 = 0LL;
  RtlAcquireSRWLockExclusive(&stru_180383C50);
  v4 = 32LL * (int)sub_180076B44(a1);
  if ( *(_QWORD *)((char *)&unk_180380000 + v4) )
  {
    v6 = *(_QWORD *)((char *)&unk_180380000 + v4 + 8);
    *(_QWORD *)((char *)&unk_180380000 + v4) = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      v3 = (HANDLE *)v6;
      v7 = sub_180076BB4(v6, v6);
      *(_QWORD *)(v8 + v9 + 8) = v7;
    }
  }
  RtlReleaseSRWLockExclusive(&stru_180383C50);
  if ( v3 )
  {
    v2 = sub_18006DA88(v3);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  return v2;
}
