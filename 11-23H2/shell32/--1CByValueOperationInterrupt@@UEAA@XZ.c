/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1804E4198
 * Callers:
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x1804E41D0 (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804E4390 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfir.c)
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1804E4454 (--_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z.c)
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1804E44B0 (--_GCByValueOperationInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(CByValueOperationInterrupt *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_QWORD *)this + 5) = &CMarshalByValue::`vftable';
}
