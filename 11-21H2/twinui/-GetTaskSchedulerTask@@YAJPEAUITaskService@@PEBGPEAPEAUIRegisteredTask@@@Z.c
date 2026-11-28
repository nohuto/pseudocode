/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x180437FF0
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180438430 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801C261C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1803D92C4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1803DBB90 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall GetTaskSchedulerTask(
        struct ITaskService *a1,
        const unsigned __int16 *a2,
        struct IRegisteredTask **a3)
{
  unsigned int v5; // edi
  struct ITaskServiceVtbl *lpVtbl; // rax
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v11; // [rsp+38h] [rbp+10h] BYREF
  OLECHAR *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a2;
  *a3 = 0LL;
  wil::make_bstr_nothrow(&v12, (const OLECHAR *)L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  if ( v12 )
  {
    lpVtbl = a1->lpVtbl;
    v11 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct ITaskService *, _QWORD, const unsigned __int16 **))lpVtbl->GetFolder)(
           a1,
           0LL,
           &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(const unsigned __int16 *, OLECHAR *, struct IRegisteredTask **))(*(_QWORD *)v11 + 104LL))(
             v11,
             v12,
             a3);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 47LL;
    }
    else
    {
      v8 = 46LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v11);
    goto LABEL_10;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (int)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)0x8007000ELL);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v12);
  return v5;
}
