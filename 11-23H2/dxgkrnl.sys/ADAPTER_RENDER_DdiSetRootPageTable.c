/*
 * XREFs of ?ADAPTER_RENDER_DdiSetRootPageTable@@YAXPEAVADAPTER_RENDER@@PEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 */

void __fastcall ADAPTER_RENDER_DdiSetRootPageTable(
        struct ADAPTER_RENDER *a1,
        struct _DXGKARG_SETROOTPAGETABLE *a2,
        __int64 a3)
{
  ADAPTER_RENDER::DdiSetRootPageTable(a1, a2, a3);
}
