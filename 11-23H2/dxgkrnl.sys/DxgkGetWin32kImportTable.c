/*
 * XREFs of DxgkGetWin32kImportTable
 * Callers:
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAX_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     NtTokenManagerCreateCompositionTokenHandle
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 DxgkGetWin32kImportTable()
{
  return *((_QWORD *)DXGGLOBAL::GetGlobal() + 38069);
}
