/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z
 */

void __fastcall CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(
        __int64 a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  struct IShellItem *v4; // rcx
  __int64 v5; // rcx
  bool IsAssocHandlerAppXPackaged; // al
  bool v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct IShellItem **)(a1 + 328);
  if ( v4 )
  {
    if ( (int)GetForceDownload(v4, &v7) >= 0 )
    {
      IsAssocHandlerAppXPackaged = CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(v5, a2);
      SetForceDownloadIfNeeded(*(struct IShellItem **)(a1 + 328), !IsAssocHandlerAppXPackaged);
    }
  }
}
