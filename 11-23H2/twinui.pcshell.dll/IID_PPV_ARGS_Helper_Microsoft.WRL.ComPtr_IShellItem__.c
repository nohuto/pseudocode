/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(a1);
  return a1;
}
