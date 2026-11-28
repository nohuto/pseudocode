/*
 * XREFs of ?_s_RegistryChangeCallback_ContentDeliveryManager@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18014D610
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x18014C73C (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager(
        __int64 a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 6;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
    a1,
    &v2);
}
