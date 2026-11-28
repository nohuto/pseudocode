/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1800A75A0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1800A8390 (Windows--Internal--COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5___ea_1800A8390.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18009A840 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  `eh vector destructor iterator'(
    a1 + 3,
    8uLL,
    1,
    Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>);
  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v2);
  }
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  return result;
}
