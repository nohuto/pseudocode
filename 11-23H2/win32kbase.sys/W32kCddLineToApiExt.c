/*
 * XREFs of ?W32kCddLineToApiExt@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@KPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     W32kCddLineTo
 */

__int64 __fastcall W32kCddLineToApiExt(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        struct _RECTL *a8,
        unsigned int a9,
        struct _W32KCDD_ENG_CALLBACKS *a10)
{
  unsigned int v10; // ebx

  v10 = 0;
  if ( qword_1C028C620 && (int)qword_1C028C620() >= 0 )
  {
    return (unsigned int)W32kCddLineTo(
                           (__int64)a1,
                           (__int64)a2,
                           (__int64)a3,
                           a4,
                           a5,
                           a6,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  return v10;
}
