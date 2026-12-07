/*
 * XREFs of ?get_Address@CContactMapActivatedEventArgs@@UEAAJPEAPEAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CContactMapActivatedEventArgs::get_Address(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::ApplicationModel::Contacts::IContactAddress **))this
            + 4))(
           *((_QWORD *)this + 4),
           &GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           a2);
}
