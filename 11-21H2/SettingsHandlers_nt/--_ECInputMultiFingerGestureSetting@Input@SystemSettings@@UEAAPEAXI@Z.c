/*
 * XREFs of ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180177540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x18017743C (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputMultiFingerGestureSetting *__fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::`vector deleting destructor'(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        char a2)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting::~CInputMultiFingerGestureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
