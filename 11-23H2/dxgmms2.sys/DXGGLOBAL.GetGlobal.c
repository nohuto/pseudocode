/*
 * XREFs of ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@1IIPEAU_DXGK_PTE@@4II1W4_DXGK_PAGETABLEUPDATEMODE@@1U_DXGK_UPDATEPAGETABLEFLAGS@@1@Z
 *     VidSchCreateProcess
 *     VidSchTerminateProcess
 * Callees:
 *     _guard_dispatch_icall_nop
 */

struct DXGGLOBAL *DXGGLOBAL::GetGlobal(void)
{
  return (struct DXGGLOBAL *)((__int64 (*)(void))DxgCoreInterface[3])();
}
