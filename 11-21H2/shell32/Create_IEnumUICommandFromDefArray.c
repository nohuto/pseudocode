/*
 * XREFs of Create_IEnumUICommandFromDefArray @ 0x18029C290
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x18029B474 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall Create_IEnumUICommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a1, a2, a3, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, a4);
}
