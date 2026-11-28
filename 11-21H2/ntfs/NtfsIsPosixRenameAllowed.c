/*
 * XREFs of NtfsIsPosixRenameAllowed @ 0x1C021C028
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 */

__int64 __fastcall NtfsIsPosixRenameAllowed(__int64 a1, __int64 a2, __int64 a3)
{
  int CurrentFileInfo; // esi
  int v4; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // r8d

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
      v8 = -1073741638;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 991604;
      goto LABEL_13;
    }
  }
  else if ( !_bittest((const signed __int32 *)(a3 + 176), 0x1Cu) || v4 == -1610612724 || v4 == -1610612733 )
  {
    v8 = -1073741565;
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 991599;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  return 0LL;
}
