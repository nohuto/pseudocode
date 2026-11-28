/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1806573F0
 * Callers:
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1801642E0 (SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp+20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime == v4;
}
