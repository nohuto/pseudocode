/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x180096198
 * Callers:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x180059CA8 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x180095F68 (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x1804085AC (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x180408600 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18049EBC4 (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x18049EC4C (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx

  CoTaskMemFree(this[12]);
  v2 = this[10];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  this[6] = &CObjectWithSite::`vftable';
  v3 = this[7];
  this[7] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
}
