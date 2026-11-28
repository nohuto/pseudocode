/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1C00EC50C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int16 v5; // di
  __int64 v6; // r11
  char result; // al
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = *(_QWORD *)(a1 + 104);
  v8 = MEMORY[0xFFFFF78000000014];
  v5 = *(_WORD *)(v4 + 4);
  NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v8);
  if ( (v5 & 2) == 0 && (a2 & 0x10) != 0 )
    *(_QWORD *)(v6 + 136) = v3;
  if ( (v5 & 4) == 0 )
    *(_QWORD *)(v6 + 144) = v3;
  if ( (v5 & 1) == 0 && (a2 & 0x20000000) != 0 )
    *(_QWORD *)(v6 + 192) = v3;
  *(_DWORD *)(v6 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(v6 + 184) |= a2;
  return result;
}
