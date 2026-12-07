/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTaskSchedulerTask(
        struct ITaskService *a1,
        const unsigned __int16 *a2,
        struct IRegisteredTask **a3)
{
  struct ITaskServiceVtbl *lpVtbl; // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  wil::make_bstr_nothrow(&bstrString, L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
  if ( !bstrString )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1404LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct ITaskService *, _QWORD, __int64 *))lpVtbl->GetFolder)(a1, 0LL, &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, BSTR, struct IRegisteredTask **))(*(_QWORD *)v10 + 104LL))(
           v10,
           bstrString,
           a3);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v9 = 1408LL;
  }
  else
  {
    v9 = 1407LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, (__int64)"shell\\shell32\\lowdisk.cpp", (const char *)(unsigned int)v7);
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  SysFreeString(bstrString);
  return v8;
}
