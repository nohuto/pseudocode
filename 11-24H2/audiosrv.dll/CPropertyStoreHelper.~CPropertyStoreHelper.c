/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ
 * Callers:
 *     _CSpatialProperties::GetAudioFormatForSpatialFormat_::_1_::dtor$3
 *     _CSpatialProperties::GetSpatialFormatForAudioFormat_::_1_::dtor$1
 *     _CSpatialProperties::SetSpatialAudioSettings_::_1_::dtor$1
 *     _CSpatialProperties::SetSpatialAudioSettingsInternal_::_1_::dtor$3
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)this = 0LL;
  }
}
