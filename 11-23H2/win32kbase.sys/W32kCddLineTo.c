/*
 * XREFs of W32kCddLineTo
 * Callers:
 *     ?W32kCddLineToApiExt@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@KPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall W32kCddLineTo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  if ( qword_1C028C628 )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, int, __int64, int, __int64))qword_1C028C628)(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  }
  else
  {
    return 0LL;
  }
}
