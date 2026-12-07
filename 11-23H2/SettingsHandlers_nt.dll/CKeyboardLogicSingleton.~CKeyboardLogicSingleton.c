/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ
 * Callers:
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)this + 27);
  std::unique_ptr<CSupportedInputMethodsData>::~unique_ptr<CSupportedInputMethodsData>((HMODULE **)this + 25);
  std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>((CSelectedInputMethodsData **)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
