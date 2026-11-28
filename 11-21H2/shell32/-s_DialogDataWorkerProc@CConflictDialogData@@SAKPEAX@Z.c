/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804F63A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z @ 0x1804ED6FC (-Attach@-$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804F29C0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  v5[1] = (CConflictDialogData *)a1;
  v3 = a1[2];
  a1[2] = 0LL;
  ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)v5, v3);
  if ( a1 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(a1 + 2);
    operator delete(a1);
  }
  if ( v5[0] )
    v2 = CConflictDialogData::_DialogDataWorkerProc((void **)v5[0]);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v5);
  return v2;
}
