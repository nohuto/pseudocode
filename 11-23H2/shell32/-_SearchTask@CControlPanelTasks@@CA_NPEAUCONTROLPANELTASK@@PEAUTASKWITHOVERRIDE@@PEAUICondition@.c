/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180544DF4
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180542748 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180544DF4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801A2136 (-GetSystemNormalization@@YAKXZ.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180256554 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1803B180C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803B1CA0 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180544DF4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180655524 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall CControlPanelTasks::_SearchTask(
        struct CONTROLPANELTASK *a1,
        struct TASKWITHOVERRIDE *a2,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        enum TASKMATCH *a5)
{
  struct ICondition *v6; // r15
  struct CONTROLPANELTASK *v8; // rsi
  const unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // r9
  wchar_t *i; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  wchar_t *v15; // rax
  const WCHAR *v16; // rbx
  int v17; // ebx
  LCID ThreadLocale; // eax
  char v19; // r14
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  int v21; // eax
  __int64 *p_pv; // rcx
  HRESULT (__stdcall *v23)(ICondition *, const IID *const, void **); // rbx
  int v24; // eax
  int v25; // eax
  const unsigned __int16 *v26; // rax
  LPCWSTR lpStringValue; // [rsp+20h] [rbp-51h]
  wchar_t *Context; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  int v31; // [rsp+50h] [rbp-21h] BYREF
  int v32; // [rsp+54h] [rbp-1Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-19h] BYREF

  v6 = a3;
  v8 = a1;
  *(_DWORD *)a5 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v32) >= 0 )
    {
      v19 = 1;
      if ( v32 == 1 )
      {
        pv = 0LL;
        GetSubConditions = v6->lpVtbl->GetSubConditions;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        v21 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, LPVOID *))GetSubConditions)(
                v6,
                &GUID_00000100_0000_0000_c000_000000000046,
                &pv);
        LODWORD(v6) = 0;
        if ( v21 >= 0 )
        {
          Context = 0LL;
          while ( *(int *)a5 < 8 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
            if ( (int)SHNextObjectFromEnumUnknown(
                        (struct IEnumUnknown *)pv,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&Context) < 0 )
              break;
            if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)Context, a4, (enum TASKMATCH *)&v31)
              && *(_DWORD *)a5 < v31 )
            {
              *(_DWORD *)a5 = v31;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
        }
        p_pv = (__int64 *)&pv;
LABEL_66:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_pv);
        return *(_DWORD *)a5 != (_DWORD)v6;
      }
      if ( !v32 )
      {
        Context = 0LL;
        v23 = v6->lpVtbl->GetSubConditions;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
        v24 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, wchar_t **))v23)(
                v6,
                &GUID_00000100_0000_0000_c000_000000000046,
                &Context);
        LODWORD(v6) = 0;
        if ( v24 >= 0 )
        {
          pv = 0LL;
          while ( *(_DWORD *)a5 || v19 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
            if ( (int)SHNextObjectFromEnumUnknown(
                        (struct IEnumUnknown *)Context,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        &pv) < 0 )
              break;
            if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)pv, a4, (enum TASKMATCH *)&v31) )
            {
              if ( v19 || v31 < *(_DWORD *)a5 )
                *(_DWORD *)a5 = v31;
            }
            else
            {
              *(_DWORD *)a5 = 0;
            }
            v19 = 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        }
        p_pv = (__int64 *)&Context;
        goto LABEL_66;
      }
      if ( v32 == 3 && IsWordPrefixLeafCondition(v6) )
      {
        propvarIn.vt = 0;
        v25 = SHGetComparisonInfo(v6, 0LL, 0LL, &propvarIn);
        LODWORD(v6) = 0;
        if ( v25 >= 0 )
        {
          v26 = PropVariantToStringWithDefault(&propvarIn, 0LL);
          if ( v26 )
          {
            if ( *v26 )
              CControlPanelTasks::_SearchTask(v8, a2, 0LL, v26, a5);
          }
        }
        PropVariantClear(&propvarIn);
        return *(_DWORD *)a5 != (_DWORD)v6;
      }
    }
    LODWORD(v6) = 0;
    return *(_DWORD *)a5 != (_DWORD)v6;
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v9 )
      CPL_MakeSearchTextTokens(v9, 0, (char **)v8 + 10);
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)v8 + 5);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)v8 + 11);
    *((_BYTE *)v8 + 72) = 1;
  }
  if ( !*((_BYTE *)a2 + 24) )
  {
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)a2 + 2);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a2 + 4);
    *((_BYTE *)a2 + 24) = 1;
  }
  pv = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a4, v10, (__int64)lpStringValue, (char **)&pv) >= 0 )
  {
    Context = 0LL;
    for ( i = (wchar_t *)pv; ; i = 0LL )
    {
      v15 = wcstok_s(i, asc_18078C358, &Context);
      v16 = v15;
      if ( !v15 )
        break;
      if ( StrCmpW(v15, L"AND") && StrCmpW(v16, L"OR") )
      {
        v12 = (const WCHAR *)*((_QWORD *)v8 + 10);
        if ( !v12 )
          v12 = (const WCHAR *)*((_QWORD *)v8 + 4);
        if ( CPL_StrStrI(v12, v16) )
          goto LABEL_30;
        v13 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( !v13 )
          goto LABEL_25;
        if ( *((_QWORD *)a2 + 4) )
          v13 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( CPL_StrStrI(v13, v16) )
        {
LABEL_30:
          *(_DWORD *)a5 |= 4u;
        }
        else
        {
LABEL_25:
          v14 = (const WCHAR *)*((_QWORD *)v8 + 5);
          if ( !v14 )
            goto LABEL_34;
          if ( *((_QWORD *)v8 + 11) )
            v14 = (const WCHAR *)*((_QWORD *)v8 + 11);
          if ( !CPL_StrStrI(v14, v16) )
          {
LABEL_34:
            *(_DWORD *)a5 = 0;
            break;
          }
          *(_DWORD *)a5 |= 1u;
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( *(_DWORD *)a5 == 4 )
  {
    v17 = GetSystemNormalization() & 2;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v17 == 0 ? 135462945 : 135462913, *((LPCWSTR *)v8 + 4), -1, a4, -1, 0LL) )
      *(_DWORD *)a5 = 8;
  }
  return *(_DWORD *)a5 != (_DWORD)v6;
}
