/*
 * XREFs of _lambda_d29a2d2c801b27e7cadbe88c7a3c05d8_::__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8_ @ 0x18021AF5C
 * Callers:
 *     _Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_d29a2d2c801b27e7cadbe88c7a3c05d8____::_1_::dtor$1 @ 0x180217D27 (_Windows--Internal--COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__ea_180217D27.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x18021E8B5 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073D50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

__int64 __fastcall lambda_d29a2d2c801b27e7cadbe88c7a3c05d8_::__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(result);
  }
  return result;
}
