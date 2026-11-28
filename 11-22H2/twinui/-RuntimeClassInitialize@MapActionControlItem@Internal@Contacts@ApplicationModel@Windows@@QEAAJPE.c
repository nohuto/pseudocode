/*
 * XREFs of ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801F6980
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0B74 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 * Callees:
 *     ??4?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z @ 0x1801F27D8 (--4-$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801F48E8 (-GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTR.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x1801F4AD0 (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801F6AC8 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a5,
        IUnknown *a6,
        IUnknown *pUnk)
{
  int ContactDisplayAddress; // eax
  HSTRING v12; // rbx
  int v13; // esi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v14; // rcx
  int ContactFullAddress; // eax
  HSTRING v16; // rdi
  HSTRING string[2]; // [rsp+50h] [rbp-28h] BYREF

  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ContactDisplayAddress = GetContactDisplayAddress(a5, string);
  v12 = string[0];
  v13 = ContactDisplayAddress;
  if ( ContactDisplayAddress >= 0 )
  {
    if ( WindowsIsStringEmpty(string[0]) )
    {
      v13 = -2147024809;
    }
    else
    {
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      ContactFullAddress = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
                             v14,
                             a5,
                             string);
      v16 = string[0];
      v13 = ContactFullAddress;
      if ( ContactFullAddress >= 0 )
      {
        v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
                this,
                a2,
                a3,
                a4,
                v12,
                string[0],
                0LL,
                a6,
                pUnk);
        if ( v13 >= 0 )
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>::operator=(
            (__int64 *)this + 21,
            (__int64)a5);
      }
      WindowsDeleteString(v16);
    }
  }
  WindowsDeleteString(v12);
  return (unsigned int)v13;
}
