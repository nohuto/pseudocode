/*
 * XREFs of ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18027F2C8
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18027F520 (--_G-$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18027F5D0 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802654D8 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
