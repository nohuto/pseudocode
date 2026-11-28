/*
 * XREFs of ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801680E0
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801647A4 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActiva.c)
 *     ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180165B48 (--1-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016F810 (-Run@-$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ @ 0x180329EB4 (--1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ.c)
 *     ?Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ @ 0x18032B0AC (-Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ.c)
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18032BA6C (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v2 + 16) + 16LL))(v2 + 16);
  }
  return result;
}
