/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180340B24
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18033DE50 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1801AE492 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1801AE972 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x18033DAE0 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18033ED50 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  struct IAssocHandler **v5; // rdi
  int v8; // r14d
  CAssocHandler *v9; // r8
  struct _DPA *v10; // rcx
  int v11; // eax
  CAssocHandler *Ptr; // rdi
  char *v13; // rcx
  int (__fastcall *v14)(char *, _QWORD, PCWSTR *); // rax
  int (__fastcall *v15)(char *, _QWORD, PCWSTR *); // r12
  __int64 *v16; // rcx
  __int64 v17; // rax
  int (__fastcall *v18)(char *, PCWSTR *); // r12
  int inserted; // eax
  int v20; // edx
  __int64 v21; // rax
  PCWSTR v22; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v23; // [rsp+28h] [rbp-40h] BYREF
  struct IAssocHandler **v24; // [rsp+30h] [rbp-38h]
  PCWSTR v25; // [rsp+38h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+40h] [rbp-28h] BYREF
  PCWSTR v27; // [rsp+48h] [rbp-20h] BYREF
  PCWSTR psz1; // [rsp+50h] [rbp-18h] BYREF

  v5 = a3;
  v24 = a3;
  *a3 = 0LL;
  v8 = 0;
  v9 = *a2;
  if ( !*a2 )
    goto LABEL_32;
  do
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 102);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    Ptr = (CAssocHandler *)DPA_GetPtr(v10, v8);
    if ( Ptr )
    {
      psz1 = 0LL;
      psz2 = 0LL;
      v13 = (char *)*a2 + 56;
      v14 = *(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*(_QWORD *)v13 + 32LL);
      psz1 = 0LL;
      if ( v14(v13, 0LL, &psz1) >= 0 )
      {
        v15 = *(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*((_QWORD *)Ptr + 7) + 32LL);
        if ( psz2 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)psz2);
        psz2 = 0LL;
        if ( v15((char *)Ptr + 56, 0LL, &psz2) >= 0 && !StrCmpIW(psz1, psz2) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
LABEL_24:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&psz2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&psz1);
          goto LABEL_25;
        }
      }
      v27 = 0LL;
      v25 = 0LL;
      v16 = (__int64 *)((char *)*a2 + 48);
      v17 = *v16;
      v27 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, PCWSTR *))(v17 + 32))(v16, &v27) < 0 )
        goto LABEL_19;
      v18 = *(int (__fastcall **)(char *, PCWSTR *))(*((_QWORD *)Ptr + 6) + 32LL);
      if ( v25 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)v25);
      v25 = 0LL;
      if ( v18((char *)Ptr + 48, &v25) < 0 )
      {
LABEL_19:
        v23 = 0LL;
        v22 = 0LL;
        if ( (int)CAssocHandler::GetInternalName(*a2, &v23) >= 0
          && (int)CAssocHandler::GetInternalName(Ptr, &v22) >= 0
          && !StrCmpIW(v23, v22) )
        {
LABEL_22:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
        }
      }
      else if ( !StrCmpIW(v27, v25) )
      {
        goto LABEL_22;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v25);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
      goto LABEL_24;
    }
LABEL_25:
    ++v8;
    v9 = *a2;
  }
  while ( *a2 );
  v5 = v24;
  if ( v9 )
  {
    inserted = DPA_InsertPtr(*((HDPA *)this + 102), 0x7FFFFFFF, v9);
    v20 = -2147024882;
    if ( inserted != -1 )
      v20 = 0;
    v21 = *(_QWORD *)*a2;
    if ( v20 >= 0 )
    {
      (*(void (**)(void))(v21 + 8))();
    }
    else
    {
      (*(void (**)(void))(v21 + 16))();
      *a2 = 0LL;
    }
  }
LABEL_32:
  if ( *a2
    && (*((_DWORD *)this + 203) & 1) != 0
    && (unsigned int)CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 203) & 0x4000) == 0) == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( *a2
    && (*((_DWORD *)this + 203) & 0x1000) != 0
    && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 7) + 24LL))((char *)*a2 + 56) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( *a2 && (unsigned int)CAssocHandler::IsRestricted(*a2) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( ShouldSkipHandler(
         (struct IAssocHandler *)(((unsigned __int64)*a2 + 16) & -(__int64)(*a2 != 0LL)),
         (__int64)*a2 + 16) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( *a2 )
  {
    *v5 = (struct IAssocHandler *)((char *)*a2 + 16);
    ++*a4;
  }
}
