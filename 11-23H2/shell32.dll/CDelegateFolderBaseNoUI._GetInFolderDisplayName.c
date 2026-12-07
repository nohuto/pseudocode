/*
 * XREFs of ?_GetInFolderDisplayName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderDisplayName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, unsigned __int16 **))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           a3);
}
