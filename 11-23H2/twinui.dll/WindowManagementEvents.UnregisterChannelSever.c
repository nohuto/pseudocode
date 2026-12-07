/*
 * XREFs of ?UnregisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall WindowManagementEvents::UnregisterChannelSever(
        WindowManagementEvents *this,
        struct IWindowManagementChannelSeverEvents *a2)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 104);
  if ( (struct IWindowManagementChannelSeverEvents *)*v2 != a2 )
  {
    return 2147500037LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  return 0LL;
}
