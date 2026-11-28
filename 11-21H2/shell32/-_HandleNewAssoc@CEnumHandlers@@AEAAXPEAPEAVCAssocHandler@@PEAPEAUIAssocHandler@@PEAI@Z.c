/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1802EDBA4
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1802E90A0 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x1802EA640 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1802EA6D0 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x1802EBDA4 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int *v4; // rsi
  struct IAssocHandler **v5; // r14
  CEnumHandlers *v7; // rbx
  int v8; // r12d
  CAssocHandler *v9; // r8
  struct _DPA *v10; // rcx
  int v11; // eax
  CAssocHandler *Ptr; // rsi
  char *v13; // rcx
  int (__fastcall *v14)(char *, _QWORD, PCWSTR *); // rax
  int (__fastcall *v15)(char *, _QWORD, LPVOID *); // r13
  void *v16; // r14
  DWORD LastError; // ebx
  __int64 *v18; // rcx
  __int64 v19; // rax
  int (__fastcall *v20)(char *, PCWSTR *); // r13
  WCHAR *v21; // r14
  DWORD v22; // ebx
  int inserted; // eax
  int v24; // edx
  __int64 v25; // rax
  PCWSTR v26; // [rsp+20h] [rbp-58h] BYREF
  PCWSTR v27; // [rsp+28h] [rbp-50h] BYREF
  CEnumHandlers *v28; // [rsp+30h] [rbp-48h]
  unsigned int *v29; // [rsp+38h] [rbp-40h]
  struct IAssocHandler **v30; // [rsp+40h] [rbp-38h]
  PCWSTR psz2; // [rsp+48h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-28h] BYREF
  PCWSTR v33; // [rsp+58h] [rbp-20h] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp-18h] BYREF

  v4 = a4;
  v29 = a4;
  v5 = a3;
  v30 = a3;
  v7 = this;
  v28 = this;
  *a3 = 0LL;
  v8 = 0;
  v9 = *a2;
  if ( !*a2 )
    goto LABEL_35;
  do
  {
    v10 = (struct _DPA *)*((_QWORD *)v7 + 102);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    Ptr = (CAssocHandler *)DPA_GetPtr(v10, v8);
    if ( Ptr )
    {
      psz1 = 0LL;
      pv = 0LL;
      v13 = (char *)*a2 + 64;
      v14 = *(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*(_QWORD *)v13 + 32LL);
      psz1 = 0LL;
      if ( v14(v13, 0LL, &psz1) >= 0 )
      {
        v15 = *(int (__fastcall **)(char *, _QWORD, LPVOID *))(*((_QWORD *)Ptr + 8) + 32LL);
        v16 = pv;
        if ( pv )
        {
          LastError = GetLastError();
          CoTaskMemFree(v16);
          SetLastError(LastError);
        }
        pv = 0LL;
        if ( v15((char *)Ptr + 64, 0LL, &pv) >= 0 && !StrCmpIW(psz1, (PCWSTR)pv) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
LABEL_24:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&psz1);
          v7 = v28;
          goto LABEL_25;
        }
      }
      v33 = 0LL;
      psz2 = 0LL;
      v18 = (__int64 *)((char *)*a2 + 56);
      v19 = *v18;
      v33 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, PCWSTR *))(v19 + 32))(v18, &v33) < 0 )
        goto LABEL_19;
      v20 = *(int (__fastcall **)(char *, PCWSTR *))(*((_QWORD *)Ptr + 7) + 32LL);
      v21 = (WCHAR *)psz2;
      if ( psz2 )
      {
        v22 = GetLastError();
        CoTaskMemFree(v21);
        SetLastError(v22);
      }
      psz2 = 0LL;
      if ( v20((char *)Ptr + 56, &psz2) < 0 )
      {
LABEL_19:
        v27 = 0LL;
        v26 = 0LL;
        if ( (int)CAssocHandler::GetInternalName(*a2, &v27) >= 0
          && (int)CAssocHandler::GetInternalName(Ptr, &v26) >= 0
          && !StrCmpIW(v27, v26) )
        {
LABEL_22:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
        }
      }
      else if ( !StrCmpIW(v33, psz2) )
      {
        goto LABEL_22;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&psz2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
      goto LABEL_24;
    }
LABEL_25:
    ++v8;
    v9 = *a2;
  }
  while ( *a2 );
  v4 = v29;
  v5 = v30;
  if ( v9 )
  {
    inserted = DPA_InsertPtr(*((HDPA *)v7 + 102), 0x7FFFFFFF, v9);
    v24 = -2147024882;
    if ( inserted != -1 )
      v24 = 0;
    v25 = *(_QWORD *)*a2;
    if ( v24 < 0 )
    {
      (*(void (**)(void))(v25 + 16))();
      goto LABEL_42;
    }
    (*(void (**)(void))(v25 + 8))();
    if ( *a2
      && (*((_DWORD *)v7 + 203) & 1) != 0
      && (unsigned int)CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)v7 + 203) & 0x4000) == 0) == 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
  }
LABEL_35:
  if ( *a2 )
  {
    if ( (*((_DWORD *)v7 + 203) & 0x1000) != 0
      && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
    if ( *a2 && (unsigned int)CAssocHandler::IsRestricted(*a2) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
LABEL_42:
      *a2 = 0LL;
    }
  }
  if ( ShouldSkipHandler((struct IAssocHandler *)(((unsigned __int64)*a2 + 16) & -(__int64)(*a2 != 0LL))) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  else if ( *a2 )
  {
    *v5 = (struct IAssocHandler *)((char *)*a2 + 16);
    ++*v4;
  }
}
