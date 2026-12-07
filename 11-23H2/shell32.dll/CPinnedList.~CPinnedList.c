/*
 * XREFs of ??1CPinnedList@@UEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx

  CoTaskMemFree(this[12]);
  v2 = this[10];
  if ( v2 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  this[6] = &CObjectWithSite::`vftable';
  v3 = this[7];
  this[7] = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
