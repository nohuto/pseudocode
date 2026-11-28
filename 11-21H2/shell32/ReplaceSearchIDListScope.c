/*
 * XREFs of ReplaceSearchIDListScope @ 0x180262158
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180236530 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180298290 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180298470 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180299E38 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9AC4 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024B7C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x180255418 (--$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180255F74 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 */

__int64 __fastcall ReplaceSearchIDListScope(
        struct _ITEMIDLIST_ABSOLUTE *Src,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        _QWORD *a5,
        __int64 *a6,
        ITEMIDLIST **a7)
{
  const struct _GUID *v10; // rdx
  const unsigned __int16 *v11; // rcx
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  GUID v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+7Ch] [rbp-84h]
  int v24; // [rsp+80h] [rbp-80h]
  void *v25; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27[5]; // [rsp+D8h] [rbp-28h] BYREF

  *a7 = 0LL;
  memset_0(v19, 0, 0xB0uLL);
  v22 = a2;
  v12 = SHStrDupW(a4, &ppwsz);
  if ( v12 >= 0 )
  {
    v23 = -1;
    v24 = -1;
    if ( a5 )
    {
      v13 = *a5;
      v26 = a5;
      (*(void (__fastcall **)(_QWORD *))(v13 + 8))(a5);
    }
    if ( a6 )
    {
      v14 = *a6;
      v27[0] = (__int64)a6;
      (*(void (__fastcall **)(__int64 *))(v14 + 8))(a6);
    }
    v21 = FOLDERTYPEID_GenericSearchResults;
    v12 = SHCreateSingleKindList(v11, v10, &v25);
    if ( v12 >= 0 )
    {
      v12 = CoCreateInstance(
              &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
              0LL,
              1u,
              &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
              &ppv);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v19,
                &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                &v18);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  v18,
                  0LL,
                  &pv);
          if ( v12 >= 0 )
          {
            v12 = CloneChildFilters(Src, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IScope>((__int64 *)&v26);
    SafeRelease<IShellItemArray>(v27);
  }
  return (unsigned int)v12;
}
