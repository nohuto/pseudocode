/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x1800EAE74
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800EAED0 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x18027B850 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800EB51C (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800EB540 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 200);
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
