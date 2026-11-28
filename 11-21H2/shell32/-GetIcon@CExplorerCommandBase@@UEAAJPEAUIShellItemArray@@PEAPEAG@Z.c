/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18003DF40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandBase::GetIcon(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 5) )
    return 2147500033LL;
  result = StringCchPrintfW(v7, 0x104uLL, L"%s,-%u");
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v7[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)v7, v6);
  }
  return result;
}
