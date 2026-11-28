/*
 * XREFs of NtfsIsPosixRenameAllowed @ 0x1C0174788
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 */

__int64 __fastcall NtfsIsPosixRenameAllowed(__int64 a1, __int64 a2, __int64 a3)
{
  int CurrentFileInfo; // esi
  int v4; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // r8d

  CurrentFileInfo = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, a2, 0, 0, 0LL);
  if ( (*(_DWORD *)(a3 + 176) & 0x400) != 0 )
    v4 = TxfGetCurrentFileInfo(a1, a3, 0, 0, 0LL);
  if ( !_bittest((const signed __int32 *)(a2 + 176), 0x1Cu)
    || CurrentFileInfo == -1610612724
    || CurrentFileInfo == -1610612733 )
  {
    if ( _bittest((const signed __int32 *)(a3 + 176), 0x1Cu) && v4 != -1610612724 && v4 != -1610612733 )
    {
      v9 = -1073741638;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 991603;
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( _bittest((const signed __int32 *)(a3 + 176), 0x1Cu) && v4 != -1610612724 && v4 != -1610612733 )
    return 0LL;
  v9 = -1073741565;
  if ( NtfsStatusDebugFlags )
  {
    v10 = 991598;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  }
  return v9;
}
