/*
 * XREFs of ??1LegacyUwpWindowWrapper@@UEAA@XZ
 * Callers:
 *     ??_ELegacyUwpWindowWrapper@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UILegacyViewWrapper@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1NavigationLevelHelper@LegacyUwpWindowWrapper@@QEAA@XZ
 */

void __fastcall LegacyUwpWindowWrapper::~LegacyUwpWindowWrapper(LegacyUwpWindowWrapper *this)
{
  __int64 v2; // rdx

  LegacyUwpWindowWrapper::NavigationLevelHelper::~NavigationLevelHelper((LegacyUwpWindowWrapper *)((char *)this + 648));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 79);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,ILegacyViewWrapper>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,ILegacyViewWrapper>(
    (__int64)this,
    v2);
}
