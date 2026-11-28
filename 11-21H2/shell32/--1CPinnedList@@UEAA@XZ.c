/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x18009D044
 * Callers:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x18002A1E0 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x18009C930 (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18038665C (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1803866B0 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x180418DB4 (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x180418E3C (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
