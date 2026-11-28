/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x1C00D71F8
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // si
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r11
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_1C00A85C4 & 1) == 0 || (v4 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v8 = MEMORY[0xFFFFF78000000014];
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, &v8);
    if ( (v4 & 1) == 0 )
      *(_QWORD *)(v7 + 192) = v6;
  }
  else
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
  return result;
}
