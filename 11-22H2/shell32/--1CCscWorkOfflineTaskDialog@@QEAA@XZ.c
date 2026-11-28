/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x180540828
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180540A30 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18054119C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1805411E0 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(CCscWorkOfflineTaskDialog *this)
{
  __int64 i; // rsi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    LocalFree(**(HLOCAL **)(*((_QWORD *)this + 54) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 54) + 8 * i));
  }
  CoTaskMemFree(*((LPVOID *)this + 54));
  if ( *((_QWORD *)this + 53) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    CComTaskThread<CCscUiComTaskContext>::Release(*((void **)this + 53));
  }
  *((_QWORD *)this + 49) = &CComTaskContext::`vftable';
}
