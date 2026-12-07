/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ
 * Callers:
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ
 *     ??1CTypeAheadFramework@@EEAA@XZ
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  char *v2; // rcx
  char *v3; // rbx

  v2 = (char *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    v3 = v2 - 8;
    `eh vector destructor iterator'(
      v2,
      8LL,
      *((_QWORD *)v2 - 1),
      (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
    operator delete(v3);
  }
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
}
