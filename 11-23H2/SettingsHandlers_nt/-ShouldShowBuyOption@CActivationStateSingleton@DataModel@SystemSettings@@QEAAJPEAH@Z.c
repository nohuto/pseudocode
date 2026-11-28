/*
 * XREFs of ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180090878
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800926D0 (-get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008F59C (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ShouldShowBuyOption(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  int v2; // ebx
  int v5; // esi
  unsigned int v6; // ebp
  BOOL v7; // eax
  int v8; // ecx
  BOOL v9; // r14d
  int IsStoreUpgradeAllowed; // eax
  __int64 result; // rax
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0;
  v5 = 0;
  v6 = 0;
  v7 = IsOS(0x1Du);
  v8 = *((_DWORD *)this + 498);
  v9 = !v7;
  if ( v8 )
  {
    if ( v8 == 1 )
      v5 = *((_DWORD *)this + 488);
  }
  else
  {
    IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(this, &v12);
    v6 = IsStoreUpgradeAllowed;
    if ( IsStoreUpgradeAllowed < 0 )
      CProviderUtils::LogError(IsStoreUpgradeAllowed, 0x1C2Fu);
    v5 = v12;
  }
  if ( !*((_DWORD *)this + 453) && !*((_DWORD *)this + 454) && v9 && v5 )
    v2 = 1;
  result = v6;
  *a2 = v2;
  return result;
}
