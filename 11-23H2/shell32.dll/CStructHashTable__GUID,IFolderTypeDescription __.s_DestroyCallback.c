/*
 * XREFs of ?s_DestroyCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAXPEAEIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(unsigned __int8 *))
{
  (*a3)(a1);
}
