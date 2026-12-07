/*
 * XREFs of bSpEnableSprites
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*bSpEnableSprites())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C7C8;
  if ( qword_1C028C7C8 )
  {
    return (__int64 (*)(void))qword_1C028C7C8();
  }
  return result;
}
