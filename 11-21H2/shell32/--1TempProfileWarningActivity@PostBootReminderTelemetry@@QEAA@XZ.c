/*
 * XREFs of ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x1803C91D0
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803CAFD0 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     _ShowTempProfileWarningDialogAndWait_::_1_::dtor$0 @ 0x1803CB388 (_ShowTempProfileWarningDialogAndWait_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803C9BE8 (-Destroy@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity(
        PostBootReminderTelemetry::TempProfileWarningActivity *this)
{
  *(_QWORD *)this = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
