/*
 * XREFs of ?_s_RegistryChangeCallback_FeedList@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18014D640
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x18014C73C (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1[121];
  if ( v2 )
  {
    v3 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 88LL))(v2, &v3) >= 0 )
      *((_BYTE *)a1 + 948) = v3 != 0;
    v4 = 3;
    v5 = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
      (__int64)a1,
      &v5);
  }
}
