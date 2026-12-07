/*
 * XREFs of RIMSetTestModeStatus
 * Callers:
 *     NtRIMSetTestModeStatus
 * Callees:
 *     RIMSyncWalkRimObjList
 */

__int64 __fastcall RIMSetTestModeStatus(__int64 a1)
{
  int v1; // edi

  v1 = a1;
  *(_BYTE *)(SGDGetUserSessionState(a1) + 353) = (_DWORD)a1 != 0;
  if ( !v1 )
  {
    RIMSyncWalkRimObjList(
      1LL,
      0LL,
      (void (__fastcall *)(unsigned __int64 *, __int64))lambda_7defdb4f8a89d43cd844866b7ff54225_::_lambda_invoker_cdecl_);
  }
  return 0LL;
}
