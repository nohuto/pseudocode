/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x18058F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18026E1BC (WPP_SF_.c)
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z @ 0x18058651C (-Attach@-$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x18058B7A0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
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
