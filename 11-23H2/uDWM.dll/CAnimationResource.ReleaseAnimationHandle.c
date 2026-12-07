/*
 * XREFs of ?ReleaseAnimationHandle@CAnimationResource@@QEAAXXZ
 * Callers:
 *     ?AddCubic@CAnimationResource@@UEAAJNMMMM@Z
 *     ?AddRepeat@CAnimationResource@@UEAAJNN@Z
 *     ?AddSinusoidal@CAnimationResource@@UEAAJNMMMM@Z
 *     ?End@CAnimationResource@@UEAAJNM@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAnimationResource::ReleaseAnimationHandle(CAnimationResource *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
