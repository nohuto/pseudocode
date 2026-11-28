/*
 * XREFs of ??1?$ComPtr@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F1FB0
 * Callers:
 *     ??$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801EF898 (--$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UI.c)
 *     ??$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F02E4 (--$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContac.c)
 *     ??$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0474 (--$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIConta.c)
 *     ??$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0768 (--$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 *     ??$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F08F8 (--$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContac.c)
 *     ??$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0A88 (--$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIC.c)
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0C18 (--$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F6280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1801F6280.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem>::~ComPtr<Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(result);
  }
  return result;
}
