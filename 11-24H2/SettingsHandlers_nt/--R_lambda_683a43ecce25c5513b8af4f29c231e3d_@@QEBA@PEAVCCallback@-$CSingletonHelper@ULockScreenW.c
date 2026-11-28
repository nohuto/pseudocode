/*
 * XREFs of ??R_lambda_683a43ecce25c5513b8af4f29c231e3d_@@QEBA@PEAVCCallback@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x180198D08
 * Callers:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18018D750 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 * Callees:
 *     ??0LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@AEBU012@@Z @ 0x180196294 (--0LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_683a43ecce25c5513b8af4f29c231e3d_::operator()(winrt::impl ***a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, SystemSettings::Personalization::LockScreenWidgetsNotification *); // rbx
  SystemSettings::Personalization::LockScreenWidgetsNotification *v4; // rax
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall **)(__int64, SystemSettings::Personalization::LockScreenWidgetsNotification *))(*(_QWORD *)a2 + 8LL);
  v4 = SystemSettings::Personalization::LockScreenWidgetsNotification::LockScreenWidgetsNotification(
         (SystemSettings::Personalization::LockScreenWidgetsNotification *)v6,
         *a1);
  return v3(a2, v4);
}
