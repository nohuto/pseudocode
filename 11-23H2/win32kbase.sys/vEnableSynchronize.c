/*
 * XREFs of vEnableSynchronize
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*vEnableSynchronize())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C7D8;
  if ( qword_1C028C7D8 )
  {
    return (__int64 (*)(void))qword_1C028C7D8();
  }
  return result;
}
