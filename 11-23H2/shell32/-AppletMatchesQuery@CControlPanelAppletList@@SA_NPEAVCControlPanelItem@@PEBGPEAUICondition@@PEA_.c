/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A7ACC
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18047ED60 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051B7C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A7ACC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180256554 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1803B180C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803B1CA0 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A7ACC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180655524 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  bool v8; // di
  const WCHAR **v9; // r14
  char v10; // r12
  wchar_t *i; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // rax
  wchar_t *v15; // rax
  const WCHAR *v16; // rbx
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  __int64 *p_Context; // rcx
  HRESULT (__stdcall *v19)(ICondition *, const IID *const, void **); // rbx
  char v20; // bl
  bool v21; // al
  const unsigned __int16 *v22; // rax
  wchar_t *Context; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF
  bool v26[4]; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v27) < 0 )
      return v8;
    if ( v27 == 1 )
    {
      Context = 0LL;
      GetSubConditions = a3->lpVtbl->GetSubConditions;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        ppwsz = 0LL;
        while ( !*a4 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)Context,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&ppwsz) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)ppwsz, v26) )
          {
            v8 = 1;
            if ( v26[0] )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      }
      p_Context = (__int64 *)&Context;
    }
    else
    {
      if ( v27 )
      {
        if ( v27 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v22 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v22 )
            {
              if ( *v22 )
                v8 = CControlPanelAppletList::AppletMatchesQuery(a1, v22, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v8;
      }
      ppwsz = 0LL;
      v19 = a3->lpVtbl->GetSubConditions;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))v19)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &ppwsz) >= 0 )
      {
        Context = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
        if ( (int)SHNextObjectFromEnumUnknown(
                    (struct IEnumUnknown *)ppwsz,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&Context) >= 0 )
        {
          v20 = 1;
          do
          {
            v8 = CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)Context, v26);
            if ( v26[0] && v20 )
            {
              v21 = 1;
            }
            else
            {
              v20 = 0;
              v21 = 0;
            }
            *a4 = v21;
            if ( !v8 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
          }
          while ( (int)SHNextObjectFromEnumUnknown(
                         (struct IEnumUnknown *)ppwsz,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&Context) >= 0 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      }
      p_Context = (__int64 *)&ppwsz;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_Context);
    return v8;
  }
  v9 = (const WCHAR **)((char *)a1 + 2096);
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v10 = 1;
    Context = 0LL;
    for ( i = ppwsz; ; i = 0LL )
    {
      v15 = wcstok_s(i, L" ()", &Context);
      v16 = v15;
      if ( !v15 )
        break;
      if ( StrCmpW(v15, L"AND") && StrCmpW(v16, L"OR") )
      {
        v12 = (const WCHAR *)a1;
        if ( *v9 )
          v12 = *v9;
        if ( CPL_StrStrI(v12, v16) )
        {
          v8 = 1;
          if ( v10 )
            *a4 = 1;
        }
        else
        {
          v13 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v13 )
            v13 = (const WCHAR *)((char *)a1 + 1040);
          v14 = CPL_StrStrI(v13, v16);
          *a4 = 0;
          if ( !v14 )
          {
            v8 = 0;
            break;
          }
          v8 = 1;
          v10 = 0;
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return v8;
}
