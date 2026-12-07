/*
 * XREFs of ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z
 * Callers:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ
 * Callees:
 *     ?Release@CAnimationCallback@@UEAAKXZ
 */

CAnimationCallback *__fastcall SafeRelease<CAnimationCallback>(CAnimationCallback **a1)
{
  CAnimationCallback *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CAnimationCallback *)CAnimationCallback::Release(result);
  }
  return result;
}
