/*
 * XREFs of ReplaceSearchIDListScope
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall ReplaceSearchIDListScope(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        IUnknown *a5,
        __int64 *a6,
        ITEMIDLIST **a7)
{
  void *v9; // rsi
  const struct _GUID *v11; // rdx
  const unsigned __int16 *v12; // rcx
  HRESULT v13; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v15; // rax
  HRESULT v16; // eax
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  GUID v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+7Ch] [rbp-84h]
  int v27; // [rsp+80h] [rbp-80h]
  void *v28; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *v29; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v30[5]; // [rsp+D8h] [rbp-28h] BYREF

  v9 = 0LL;
  *a7 = 0LL;
  memset_0(v22, 0, 0xB0uLL);
  v25 = a2;
  v13 = SHStrDupW(a4, &ppwsz);
  if ( v13 >= 0 )
  {
    v26 = -1;
    v27 = -1;
    if ( a5 )
    {
      lpVtbl = a5->lpVtbl;
      v29 = a5;
      ((void (__fastcall *)(IUnknown *))lpVtbl->AddRef)(a5);
    }
    if ( a6 )
    {
      v15 = *a6;
      v30[0] = (__int64)a6;
      (*(void (__fastcall **)(__int64 *))(v15 + 8))(a6);
    }
    v24 = FOLDERTYPEID_GenericSearchResults;
    v13 = SHCreateSingleKindList(v12, v11, &v28);
    if ( v13 >= 0 )
    {
      v13 = CoCreateInstance(
              &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
              0LL,
              1u,
              &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
              &ppv);
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v22,
                &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                &v21);
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  v21,
                  0LL,
                  &pv);
          if ( v13 >= 0 )
          {
            if ( a3 )
            {
              v16 = CloneChildFilters(a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
              v9 = pv;
              v13 = v16;
            }
            else
            {
              *a7 = (ITEMIDLIST *)pv;
              pv = 0LL;
            }
            CoTaskMemFree(v9);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IScope>((__int64 *)&v29);
    SafeRelease<IShellItemArray>(v30);
  }
  return (unsigned int)v13;
}
