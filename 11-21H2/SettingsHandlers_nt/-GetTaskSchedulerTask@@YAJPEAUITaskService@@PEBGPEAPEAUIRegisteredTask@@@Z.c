/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1801D8FE0
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801D9678 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$__invoke@P6AXPEAG@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAG@ZAEAPEAG@Z @ 0x180130098 (--$__invoke@P6AXPEAG@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAG@ZAEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTaskSchedulerTask(
        struct ITaskService *a1,
        const unsigned __int16 *a2,
        struct IRegisteredTask **a3)
{
  BSTR v5; // rbx
  struct ITaskServiceVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  const unsigned __int16 *v12; // [rsp+48h] [rbp+28h] BYREF
  BSTR v13; // [rsp+50h] [rbp+30h] BYREF
  void (__stdcall *v14)(BSTR); // [rsp+58h] [rbp+38h] BYREF

  v12 = a2;
  *a3 = 0LL;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  if ( !v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct ITaskService *, _QWORD, const unsigned __int16 **))lpVtbl->GetFolder)(
         a1,
         0LL,
         &v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v8);
    if ( v12 )
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_6:
    v13 = v5;
    v14 = SysFreeString;
    wistd::__invoke<void (*)(unsigned short *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v14, &v13);
    return v9;
  }
  v10 = (*(__int64 (__fastcall **)(const unsigned __int16 *, BSTR, struct IRegisteredTask **))(*(_QWORD *)v12 + 104LL))(
          v12,
          v5,
          a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v10);
    if ( v12 )
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_6;
  }
  if ( v12 )
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = v5;
  v14 = SysFreeString;
  wistd::__invoke<void (*)(unsigned short *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v14, &v13);
  return 0LL;
}
