/*
 * XREFs of ?SetSpatialStreamGrantCount@CProcessSubmix@@UEAAJ_KI_J@Z
 * Callers:
 *     ?SetSpatialStreamGrantCount@CProcessSubmix@@WBA@EAAJ_KI_J@Z
 * Callees:
 *     ?SetSpatialStreamGrantCount@CSubmixImpl@@UEAAJ_KI_J@Z
 */

__int64 __fastcall CProcessSubmix::SetSpatialStreamGrantCount(
        CProcessSubmix *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  return CSubmixImpl::SetSpatialStreamGrantCount((CProcessSubmix *)((char *)this + 16), a2, a3, a4);
}
