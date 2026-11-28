/*
 * XREFs of ??1?$ComPtr@VWindowMigrationEventArgsImpl@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E333C
 * Callers:
 *     _WindowManagementEvents::OnShellWindowManagementCallout_::_1_::dtor$2 @ 0x1800DD994 (_WindowManagementEvents--OnShellWindowManagementCallout_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E3BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWin_ea_1803E3BA0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WindowMigrationEventArgsImpl>::~ComPtr<WindowMigrationEventArgsImpl>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(result);
  }
  return result;
}
