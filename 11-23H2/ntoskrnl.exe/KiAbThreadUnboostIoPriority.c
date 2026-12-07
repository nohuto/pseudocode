/*
 * XREFs of KiAbThreadUnboostIoPriority
 * Callers:
 *     KiAbThreadRemoveBoostsSlow
 * Callees:
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall KiAbThreadUnboostIoPriority(__int64 a1, __int64 a2)
{
  _InterlockedDecrement((volatile signed __int32 *)(((_DWORD)a2 != 0 ? 4 : 0) + a1 + 860));
  if ( (_DWORD)a2 )
  {
    PsBoostThreadIoQoS(a1, 1);
  }
  else
  {
    LODWORD(a2) = 1;
    PsBoostThreadIoEx(a1, a2, 0LL, 0LL);
  }
}
