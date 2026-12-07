/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, unsigned int a3, void **a4)
{
  int v7; // ebx
  void **v9; // rax
  void **v10; // rsi
  void **v11; // rdi
  void **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void **v15; // rdi
  unsigned __int64 v16; // r9
  const WCHAR *v17; // r8
  int v18; // [rsp+20h] [rbp-268h]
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
               260LL,
               L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
               a2);
        if ( v7 >= 0 )
        {
          return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v19, L"Progid", 2u, a4);
        }
      }
      return (unsigned int)v7;
    }
    v7 = -2147024882;
    v9 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( !v9 )
    {
      return (unsigned int)v7;
    }
    v9[1] = 0LL;
    v11 = v9;
    *v9 = &CUserChoiceForUrlAssociation::`vftable';
    goto LABEL_14;
  }
  if ( (unsigned int)IsFileExtension(a2) )
  {
    v12 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v12;
    if ( v12 )
    {
      v12[1] = 0LL;
      *v12 = &CUserChoiceForFileAssociation::`vftable';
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
      v7 = (*(__int64 (__fastcall **)(void **, const unsigned __int16 *, _QWORD))*v10)(v10, a2, a3);
      if ( v7 < 0 )
      {
        v15 = v11 + 1;
      }
      else
      {
        v15 = v10 + 1;
        v16 = -1LL;
        v17 = (const WCHAR *)v10[1];
        do
        {
          ++v16;
        }
        while ( v17[v16] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v17, v16, v18, (char **)a4);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v15);
      operator delete(v10);
    }
  }
  return (unsigned int)v7;
}
