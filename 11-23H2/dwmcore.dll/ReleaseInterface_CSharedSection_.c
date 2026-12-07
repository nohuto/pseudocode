/*
 * XREFs of ??$ReleaseInterface@VCSharedSection@@@@YAXAEAPEAVCSharedSection@@@Z
 * Callers:
 *     ??1CD2DSharedBuffer@@MEAA@XZ
 *     ??1CExpression@@MEAA@XZ
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ?InternalRelease@CResource@@IEAAKXZ
 */

__int64 __fastcall ReleaseInterface<CSharedSection>(CResource **a1)
{
  CResource *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CResource::InternalRelease(v2);
    *a1 = 0LL;
  }
  return result;
}
