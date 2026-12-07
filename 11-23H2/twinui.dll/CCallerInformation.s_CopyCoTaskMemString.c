/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(const unsigned __int16 *a1, char **a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *a2 = 0LL;
  if ( a1 )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( a1[v3] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v3, v4, a2);
  }
  return result;
}
