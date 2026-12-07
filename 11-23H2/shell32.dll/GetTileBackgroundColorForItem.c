/*
 * XREFs of ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z
 * Callees:
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTileBackgroundColorForItem(struct IShellItem *a1)
{
  const struct _GUID *v2; // rdx
  int AppItemForDefaultHandler; // eax
  struct IShellItem *v4; // rcx
  int TileBackgroundColorForAppItem; // ebx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  AppItemForDefaultHandler = GetAppItemForDefaultHandler(a1, v2, &v8);
  v4 = (struct IShellItem *)v8;
  if ( AppItemForDefaultHandler < 0 )
  {
    v4 = a1;
  }
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(v4, &v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  if ( TileBackgroundColorForAppItem >= 0 )
  {
    return v7;
  }
  else
  {
    return CImmersiveColor::GetColor(0xAu);
  }
}
