/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180586138
 * Callers:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180586110 (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180586620 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18058BE1C (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1805862D0 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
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
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
