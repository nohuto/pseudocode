/*
 * XREFs of NtfsUpdateFcbTimestamps
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtOfsMarkFileModified
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // rax
  __int16 v4; // di
  __int64 v5; // r11
  char result; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 104);
  v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v4 = *(_WORD *)(v3 + 4);
  NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v7);
  if ( (v4 & 2) == 0 && (a2 & 0x10) != 0 )
  {
    *(_QWORD *)(v5 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (v4 & 4) == 0 )
  {
    *(_QWORD *)(v5 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (v4 & 1) == 0 && (a2 & 0x20000000) != 0 )
  {
    *(_QWORD *)(v5 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_DWORD *)(v5 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(v5 + 184) |= a2;
  return result;
}
