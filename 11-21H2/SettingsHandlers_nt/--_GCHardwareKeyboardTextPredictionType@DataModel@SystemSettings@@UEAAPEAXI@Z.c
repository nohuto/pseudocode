/*
 * XREFs of ??_GCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BA490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA1D0 (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *__fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::`scalar deleting destructor'(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        char a2)
{
  SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::~CHardwareKeyboardTextPredictionType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
