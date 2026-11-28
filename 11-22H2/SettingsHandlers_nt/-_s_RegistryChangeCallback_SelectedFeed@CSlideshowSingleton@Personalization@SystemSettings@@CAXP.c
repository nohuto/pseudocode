/*
 * XREFs of ?_s_RegistryChangeCallback_SelectedFeed@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18018C020
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x18018B364 (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed(
        _QWORD *a1)
{
  __int64 v2; // rcx
  char v3; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1[121];
  if ( v2 )
  {
    v4 = 0;
    v3 = *((_BYTE *)a1 + 947);
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 48LL))(v2, &v4) >= 0 )
      *((_BYTE *)a1 + 947) = v4 != 0;
    if ( v3 != *((_BYTE *)a1 + 947) )
    {
      v5 = 4;
      v6 = (unsigned int *)&v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
        (__int64)a1,
        &v6);
    }
  }
}
