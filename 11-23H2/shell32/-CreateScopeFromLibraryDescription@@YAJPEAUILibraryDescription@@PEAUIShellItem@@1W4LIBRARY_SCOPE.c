/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1804292CC
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18042AF08 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x1800B1F14 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C5CC (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18030DB58 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180429FF0 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **ppunk)
{
  HRESULT v10; // ebx
  unsigned int v11; // edi
  struct ILocationDescription *v13; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-10h] BYREF

  *ppunk = 0LL;
  v10 = CoCreateInstance(
          &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
          0LL,
          1u,
          &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
          &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)IShellItem_IsContainerFile(a3) )
        IsLibrary(a3);
      v11 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v17);
      if ( v10 >= 0 )
      {
        while ( v11 < v17 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v11,
                  &v13);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v13)(
                    v13,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v15);
            if ( v10 >= 0 )
            {
              if ( IsAccessibleLibraryLocation(v13) )
                v10 = _AddScopeForLocation(v15, punk, a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ++v11;
          if ( v10 < 0 )
            goto LABEL_16;
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_16:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
