/*
 * XREFs of ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CLegacyNonClientBackground::ClearAll(CLegacyNonClientBackground *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CLegacyNonClientBackground::DirtyForRebuild(this);
}
