/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x180228F6C
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18023E534 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-248h]
  void *v15[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  *a2 = 0LL;
  v15[0] = 0LL;
  v5 = *((_QWORD *)this + 106);
  if ( v5 && (*(int (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v5 + 24LL))(v5, 109LL, 0LL, v15) >= 0 )
  {
    v6 = (unsigned __int16 *)v15[0];
    v15[0] = 0LL;
    *a2 = (char *)v6;
    goto LABEL_12;
  }
  v7 = *((_QWORD *)this + 106);
  if ( !v7 )
  {
    v10 = -2147467263;
    goto LABEL_11;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v7 + 24LL))(v7, 33LL, 260LL, v16);
  if ( v10 < 0 )
  {
LABEL_11:
    v4 = v10;
    goto LABEL_12;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v16[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v16, v11, v14, a2);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA30,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_11;
  }
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
  return v4;
}
