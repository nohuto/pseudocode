/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180091170
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180090CBC (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1804EFFFC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CE324 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, unsigned int a3, void **a4)
{
  int v7; // ebx
  char *v9; // rax
  char *v10; // rsi
  char *v11; // rdi
  char *v12; // rax
  int v13; // edx
  int v14; // ecx
  void *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // r8
  unsigned int *v18; // [rsp+28h] [rbp-260h]
  unsigned __int16 v19[264]; // [rsp+30h] [rbp-258h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        v7 = StringCchPrintfW(
               v19,
               0x104uLL,
               L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
               a2);
        if ( v7 >= 0 )
          return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v19, L"Progid", 2, a4, v18);
      }
      return (unsigned int)v7;
    }
    v7 = -2147024882;
    v9 = (char *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( !v9 )
      return (unsigned int)v7;
    *((_QWORD *)v9 + 1) = 0LL;
    v11 = v9;
    *(_QWORD *)v9 = &CUserChoiceForUrlAssociation::`vftable';
    goto LABEL_14;
  }
  if ( (unsigned int)IsFileExtension(a2) )
  {
    v12 = (char *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v12;
    if ( v12 )
    {
      *((_QWORD *)v12 + 1) = 0LL;
      *(_QWORD *)v12 = &CUserChoiceForFileAssociation::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    v7 = -2147024882;
    v10 = v11;
    if ( v11 )
    {
LABEL_14:
      v7 = (**(__int64 (__fastcall ***)(void *, const unsigned __int16 *, _QWORD))v10)(v10, a2, a3);
      if ( v7 < 0 )
      {
        v15 = v11 + 8;
      }
      else
      {
        v15 = v10 + 8;
        v16 = -1LL;
        v17 = *((_QWORD *)v10 + 1);
        do
          ++v16;
        while ( *(_WORD *)(v17 + 2 * v16) );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v17, v16);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
      operator delete(v10, 0x10uLL);
    }
  }
  return (unsigned int)v7;
}
