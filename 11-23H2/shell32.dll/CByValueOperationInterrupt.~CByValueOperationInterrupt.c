/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ
 * Callers:
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(CByValueOperationInterrupt *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_QWORD *)this + 5) = &CMarshalByValue::`vftable';
}
