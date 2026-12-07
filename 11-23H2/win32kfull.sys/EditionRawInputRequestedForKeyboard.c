/*
 * XREFs of EditionRawInputRequestedForKeyboard
 * Callers:
 *     <none>
 * Callees:
 *     HasHidTable
 */

__int64 __fastcall EditionRawInputRequestedForKeyboard(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16856)
    || (unsigned int)HasHidTable(a1) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 432) + 856LL) + 100LL) & 0x10) != 0 )
  {
    return 1;
  }
  return v4;
}
