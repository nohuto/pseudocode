/*
 * XREFs of NtfsUpdateFileTimestampsForAccess
 * Callers:
 *     NtfsCommonRead
 *     NtfsMdlReadA
 *     NtfsOffloadRead
 *     NtfsQueryViewIndex
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 */

__int16 __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // si
  __int16 result; // ax
  __int64 v6; // r11
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_1C00A85C4 & 1) == 0 || (v4 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, &v7);
    if ( (v4 & 1) == 0 )
    {
      *(_QWORD *)(v6 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  else
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
  return result;
}
