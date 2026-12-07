/*
 * XREFs of ?GetUserType@CMVPToken@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CMVPToken::GetUserType(CMVPToken *this, __int64 a2, char **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, &pszStart, 0LL, v4, a3);
}
