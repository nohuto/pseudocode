/*
 * XREFs of ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180090CBC
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18008F610 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180091170 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18034F5E0 (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryCurrentUserDefault(const unsigned __int16 *a1, enum ASSOCIATIONTYPE a2, unsigned __int16 **a3)
{
  int v4; // ebx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = -2147024809;
  if ( a2 == AT_FILEEXTENSION )
  {
    v7 = 0LL;
    return (unsigned int)GetUserAssociationChoice(v7, a1, 0LL, a3);
  }
  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
      return (unsigned int)_QueryStartMenuClient(HKEY_CURRENT_USER, a1, a3);
    if ( v6 == 1 )
    {
      v7 = 2LL;
      return (unsigned int)GetUserAssociationChoice(v7, a1, 0LL, a3);
    }
  }
  else
  {
    *a3 = 0LL;
    v4 = -2147024882;
    v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[1] = 0LL;
      *v10 = &CUserChoiceForUrlAssociation::`vftable';
      v4 = ((__int64 (__fastcall *)(_QWORD *, const unsigned __int16 *, _QWORD))CUserChoiceForUrlAssociation::`vftable')(
             v10,
             a1,
             0LL);
      if ( v4 >= 0 )
      {
        v14 = v11[1];
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)(v14 + 2 * v15) );
        v4 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v15);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v11 + 1);
      operator delete(v11, 0x10uLL);
    }
  }
  return (unsigned int)v4;
}
