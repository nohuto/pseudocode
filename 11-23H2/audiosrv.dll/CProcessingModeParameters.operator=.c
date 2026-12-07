/*
 * XREFs of ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ?Clone@StreamGroupParams@@QEBAJPEAPEAU1@@Z
 *     ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@K@Z
 *     ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 *     ?SetProcessingModeParameters@CBaseStreamGroupProxy@@UEAAJPEAVCProcessingModeParameters@@@Z
 *     ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?_Clear_and_reserve_geometric@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     memmove_0
 */

void **__fastcall CProcessingModeParameters::operator=(void **a1, __int64 a2, __int64 a3, const char *a4)
{
  char *v6; // rbp
  signed __int64 v7; // r14
  char *v8; // rbx
  char *v9; // rdx
  void *v11; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != (void **)a2 )
  {
    v6 = *(char **)a2;
    v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    if ( v7 >> 4 > (unsigned __int64)(((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4) )
    {
      std::vector<_GUID>::_Clear_and_reserve_geometric(a1, v7 >> 4);
    }
    v8 = (char *)*a1;
    memmove_0(*a1, v6, v7);
    a1[1] = &v8[v7];
  }
  v9 = *(char **)(a2 + 24);
  if ( v9 )
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v9,
      a3,
      a4);
    if ( a1 + 3 == &pv )
    {
      v11 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1 + 3,
        pv);
      v11 = 0LL;
      pv = 0LL;
    }
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1 + 3,
      0LL);
  }
  return a1;
}
