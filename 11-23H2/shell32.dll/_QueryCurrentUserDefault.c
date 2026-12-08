/*
 * XREFs of ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _QueryCurrentUserDefault(const unsigned __int16 *a1, enum ASSOCIATIONTYPE a2, unsigned __int16 **a3)
{
  int v5; // ebx
  __int32 v6; // edx
  __int32 v7; // edx
  int v8; // ecx
  void **v11; // rax
  void **v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  int v17; // [rsp+20h] [rbp-28h]

  v5 = -2147024809;
  if ( a2 == AT_FILEEXTENSION )
  {
    v8 = 0;
    return (unsigned int)GetUserAssociationChoice(v8, a1, 0, (void **)a3);
  }
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      return (unsigned int)_QueryStartMenuClient(HKEY_CURRENT_USER, a1, a3);
    }
    if ( v7 == 1 )
    {
      v8 = 2;
      return (unsigned int)GetUserAssociationChoice(v8, a1, 0, (void **)a3);
    }
  }
  else
  {
    *a3 = 0LL;
    v5 = -2147024882;
    v11 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v11[1] = 0LL;
      *v11 = &CUserChoiceForUrlAssociation::`vftable';
      v5 = ((__int64 (__fastcall *)(void **, const unsigned __int16 *, _QWORD))CUserChoiceForUrlAssociation::`vftable')(
             v11,
             a1,
             0LL);
      if ( v5 >= 0 )
      {
        v15 = (const WCHAR *)v12[1];
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v15[v16] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, v17, (char **)a3);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v12 + 1);
      operator delete(v12);
    }
  }
  return (unsigned int)v5;
}
