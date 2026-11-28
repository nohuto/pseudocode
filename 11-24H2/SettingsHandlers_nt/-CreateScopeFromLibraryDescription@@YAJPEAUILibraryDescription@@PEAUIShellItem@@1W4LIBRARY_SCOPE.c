/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18015FAE8
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x180160C44 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x180161AAC (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1801635AC (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18016367C (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x18016392C (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x180163AA4 (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18016AB78 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 *a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **a8)
{
  int v10; // edi
  HRESULT v11; // ebx
  struct IShellItem v12; // rax
  _BOOL8 v13; // r14
  __int64 v14; // rax
  unsigned int v15; // esi
  __int64 v16; // rax
  int v17; // r12d
  __int64 v18; // rcx
  unsigned int v20; // [rsp+30h] [rbp-50h] BYREF
  struct ILocationDescription *v21; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  IUnknown **ppunk; // [rsp+58h] [rbp-28h]
  struct _GUID v26; // [rsp+60h] [rbp-20h] BYREF

  ppunk = a8;
  *a8 = 0LL;
  v10 = 0;
  ppv = 0LL;
  v11 = CoCreateInstance(
          &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
          0LL,
          1u,
          &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
          &ppv);
  if ( v11 >= 0 )
  {
    punk = 0LL;
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v11 >= 0 )
    {
      v12.lpVtbl = a3->lpVtbl;
      v20 = 0;
      v13 = ((int (__fastcall *)(struct IShellItem *, __int64, unsigned int *))v12.lpVtbl->GetAttributes)(
              a3,
              541065216LL,
              &v20) >= 0
         && (v20 & 0x20400000) == 0x20400000
         && IsLibrary(a3);
      v14 = *a1;
      v20 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v14 + 104))(a1, &v20);
      v15 = 0;
      if ( v11 >= 0 )
      {
        while ( v15 < v20 )
        {
          v16 = *a1;
          v21 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v16 + 112))(
                  a1,
                  v15,
                  &v21);
          if ( v11 >= 0 )
          {
            v23 = 0LL;
            v11 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v21)(
                    v21,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v23);
            if ( v11 >= 0 )
            {
              v17 = IsSearchOnlyLocation(v21);
              v26 = 0LL;
              if ( GetProviderCLSID(v21, &v26) < 0 )
                goto LABEL_15;
              v18 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&GUID_NULL.Data1;
              if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
                v18 = *(_QWORD *)v26.Data4 - *(_QWORD *)GUID_NULL.Data4;
              if ( !v18 )
              {
LABEL_15:
                if ( !v13 )
                  v10 = IsUnsupportedLocation(v21);
              }
              if ( !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v21) && !v17 && !v10 )
                v11 = _AddScopeForLocation(v23, punk, a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              v10 = 0;
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v21 + 16LL))(v21);
          }
          ++v15;
          if ( v11 < 0 )
            goto LABEL_26;
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_26:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
