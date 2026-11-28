/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C019F2A8
 * Callers:
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C0113F7C (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C0295174 (LfsClearLogFile.c)
 */

__int64 __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v6; // di
  __int64 v8; // r9
  __int64 result; // rax

  v6 = a4;
  LfsWriteLfsRestart(a1, 0, 0, a4);
  result = LfsWriteLfsRestart(a1, a2, 0, v8);
  if ( v6 )
    return LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
  return result;
}
