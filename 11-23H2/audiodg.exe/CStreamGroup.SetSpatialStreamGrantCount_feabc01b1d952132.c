/*
 * XREFs of ?SetSpatialStreamGrantCount@CStreamGroup@@UEAAJ_KI_J@Z
 * Callers:
 *     ?SetSpatialStreamGrantCount@CStreamGroup@@WBI@EAAJ_KI_J@Z
 * Callees:
 *     ?SetSpatialStreamGrantCount@CSubmixImpl@@UEAAJ_KI_J@Z
 */

__int64 __fastcall CStreamGroup::SetSpatialStreamGrantCount(
        CStreamGroup *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  return CSubmixImpl::SetSpatialStreamGrantCount((CStreamGroup *)((char *)this + 24), a2, a3, a4);
}
