/*
 * XREFs of ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051DC84
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18051AA20 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x18051AFB0 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x18029D158 (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1803B202C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1803B25E4 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18051A608 (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180655854 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1806559CC (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_GetSearchQuery(CControlPanelCategoryModuleInner *this)
{
  LPWSTR *v1; // r14
  LPVOID *v3; // rdi
  struct ICondition **v4; // rsi
  int Str; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+28h] [rbp-E0h]
  const unsigned __int16 *v10; // [rsp+30h] [rbp-D8h]
  const struct _GUID *v11; // [rsp+38h] [rbp-D0h]
  struct ICondition *v12; // [rsp+48h] [rbp-C0h] BYREF
  struct IPropertyKeyStore *v13; // [rsp+50h] [rbp-B8h] BYREF
  struct ICondition *v14; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR value[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = (LPWSTR *)((char *)this + 360);
  *((_BYTE *)this + 384) = *((_QWORD *)this + 45) != 0LL;
  Str_SetPtrW((LPWSTR *)this + 45, 0LL);
  v3 = (LPVOID *)((char *)this + 368);
  CoTaskMemFree(*((LPVOID *)this + 46));
  v4 = (struct ICondition **)((char *)this + 376);
  *((_QWORD *)this + 46) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)this + 47, 0LL);
  Str = IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_IFrameManager,
          &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
          &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( Str_SetPtrW(v1, value) )
      {
        Str = TextToCondition(value, &v14);
        if ( Str >= 0 )
        {
          Str = PSCreatePropertyKeyStore(&PKEY_ItemNameDisplay, 1LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v13);
          if ( Str >= 0 )
          {
            Str = ExpandAndResolveCondition(v14, v13, v6, v7, v9, v10, v11, (void **)&v12);
            if ( Str >= 0 )
            {
              if ( IsConjunctiveWordPrefixCondition(v12) || !IsDisjunctiveNormalFormWordPrefixCondition(v12) )
              {
                CoTaskMemFree(*v3);
                CPL_MakeSearchTextTokens(value, 1, (char **)v3);
              }
              else
              {
                Str = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v12, 0LL, v4);
                if ( Str < 0 )
                  Str = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v12->lpVtbl->QueryInterface)(
                          v12,
                          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          v4);
              }
              ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
            }
            (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Str;
}
