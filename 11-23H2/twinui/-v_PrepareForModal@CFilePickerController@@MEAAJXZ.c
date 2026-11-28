/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180344910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x1801124B6 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x180325F70 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180337878 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  char *v1; // rdi
  HWND v3; // rbp
  struct CCrashDetector::CHandler *v4; // rax
  HRESULT started; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 48;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    v3 = (HWND)*((_QWORD *)this + 50);
    v4 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = v1;
      *(_QWORD *)v4 = off_180453300;
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 288, v3, v4);
    if ( started < 0 )
    {
      v6 = 543LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  if ( started < 0 )
  {
    v6 = 545LL;
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x224,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
