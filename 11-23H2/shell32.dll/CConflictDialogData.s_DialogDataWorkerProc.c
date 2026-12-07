/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z
 *     __security_check_cookie
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *lpThreadParameter)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
  }
  v5[1] = (CConflictDialogData *)lpThreadParameter;
  v3 = lpThreadParameter[2];
  lpThreadParameter[2] = 0LL;
  ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)v5, v3);
  if ( lpThreadParameter )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(lpThreadParameter + 2);
    operator delete(lpThreadParameter);
  }
  if ( v5[0] )
  {
    v2 = CConflictDialogData::_DialogDataWorkerProc((void **)v5[0]);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v5);
  return v2;
}
