/*
 * XREFs of ??1CProgressDialog@@EEAA@XZ @ 0x18001B110
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18001AFE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1804484DC (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18001B1D0 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialog::~CProgressDialog(CProgressDialog *this)
{
  LPWSTR *v2; // rdi
  __int64 v3; // rsi

  *(_QWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_QWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_QWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_QWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_QWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_QWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  SafeRelease<IProgressTimer>((char *)this + 80);
  v2 = (LPWSTR *)((char *)this + 208);
  v3 = 5LL;
  do
  {
    Str_SetPtrW(v2++, 0LL);
    --v3;
  }
  while ( v3 );
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 56);
}
