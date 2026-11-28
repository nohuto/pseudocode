/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801B2234
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18037F5F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  __int64 v4; // rcx
  unsigned __int16 *v5; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+20h] [rbp-248h]
  void *v15[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 0LL;
  v15[0] = 0LL;
  v4 = *((_QWORD *)this + 113);
  if ( v4 && (*(int (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v4 + 24LL))(v4, 109LL, 0LL, v15) >= 0 )
  {
    v5 = (unsigned __int16 *)v15[0];
    v15[0] = 0LL;
    *a2 = (char *)v5;
LABEL_4:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
    return 0LL;
  }
  v7 = *((_QWORD *)this + 113);
  if ( !v7 )
  {
    v8 = -2147467263;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v7 + 24LL))(v7, 33LL, 260LL, v16);
  if ( v8 < 0 )
  {
LABEL_12:
    v13 = v8;
    goto LABEL_13;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v16[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v16, v11, v14, a2);
  v13 = v12;
  if ( v12 >= 0 )
    goto LABEL_4;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC3,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
  return v13;
}
