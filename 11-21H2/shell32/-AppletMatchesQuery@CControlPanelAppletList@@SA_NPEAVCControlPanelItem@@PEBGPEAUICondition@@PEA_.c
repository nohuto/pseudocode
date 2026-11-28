/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805108CC
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FB3C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803F9E34 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805108CC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5204 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180338FDC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x180339380 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805108CC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1805A7F34 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  bool v8; // si
  char v9; // r15
  wchar_t *i; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rax
  wchar_t *v14; // rax
  const WCHAR *v15; // rbx
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  __int64 *p_Context; // rcx
  HRESULT (__stdcall *v18)(ICondition *, const IID *const, void **); // rbx
  char v19; // bl
  bool v20; // al
  const unsigned __int16 *v21; // rax
  wchar_t *Context; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF
  bool v25[4]; // [rsp+30h] [rbp-38h] BYREF
  int v26; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v26) < 0 )
      return v8;
    if ( v26 == 1 )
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
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)ppwsz, v25) )
          {
            v8 = 1;
            if ( v25[0] )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      }
      p_Context = (__int64 *)&Context;
    }
    else
    {
      if ( v26 )
      {
        if ( v26 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v21 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v21 )
            {
              if ( *v21 )
                v8 = CControlPanelAppletList::AppletMatchesQuery(a1, v21, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v8;
      }
      ppwsz = 0LL;
      v18 = a3->lpVtbl->GetSubConditions;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))v18)(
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
          v19 = 1;
          do
          {
            v8 = CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)Context, v25);
            if ( v25[0] && v19 )
            {
              v20 = 1;
            }
            else
            {
              v19 = 0;
              v20 = 0;
            }
            *a4 = v20;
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
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v9 = 1;
    Context = 0LL;
    for ( i = ppwsz; ; i = 0LL )
    {
      v14 = wcstok_s(i, L" ()", &Context);
      v15 = v14;
      if ( !v14 )
        break;
      if ( StrCmpW(v14, L"AND") && StrCmpW(v15, L"OR") )
      {
        v11 = (const WCHAR *)a1;
        if ( *((_QWORD *)a1 + 262) )
          v11 = (const WCHAR *)*((_QWORD *)a1 + 262);
        if ( CPL_StrStrI(v11, v15) )
        {
          v8 = 1;
          if ( v9 )
            *a4 = 1;
        }
        else
        {
          v12 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v12 )
            v12 = (const WCHAR *)((char *)a1 + 1040);
          v13 = CPL_StrStrI(v12, v15);
          *a4 = 0;
          if ( !v13 )
          {
            v8 = 0;
            break;
          }
          v8 = 1;
          v9 = 0;
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return v8;
}
