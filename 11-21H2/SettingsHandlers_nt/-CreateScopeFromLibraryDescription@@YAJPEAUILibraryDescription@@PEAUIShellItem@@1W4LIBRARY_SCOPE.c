/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x1800F9FE0 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FC850 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCC10 (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x1800FCD20 (-IsSearchConnector@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCE24 (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCF14 (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180104554 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        struct ILocationDescription *a2,
        struct IShellItem *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **ppunk)
{
  IUnknown **v8; // r12
  HRESULT v11; // ebx
  __int64 v12; // rdi
  unsigned int v13; // esi
  __int64 v14; // r15
  BOOL v15; // r14d
  int v16; // edi
  LPVOID v18; // [rsp+30h] [rbp-10h] BYREF
  struct ILocationDescription *v19; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem *v20; // [rsp+90h] [rbp+50h]
  unsigned int v21; // [rsp+98h] [rbp+58h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v8 = ppunk;
  *ppunk = 0LL;
  v11 = CoCreateInstance(
          &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
          0LL,
          1u,
          &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
          &v18);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown ***))(*(_QWORD *)v18 + 24LL))(
            v18,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &ppunk);
    if ( v11 >= 0 )
    {
      v12 = (int)IsSearchConnector(a3);
      v13 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v21);
      if ( v11 >= 0 )
      {
        v14 = v12;
        while ( v13 < v21 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v13,
                  &v19);
          if ( v11 >= 0 )
          {
            v11 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v19)(
                    v19,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &a7);
            if ( v11 >= 0 )
            {
              v15 = IsSearchOnlyLocation(v19) != 0;
              if ( (unsigned int)IsProviderLocation(v19) || v14 )
                v16 = 0;
              else
                v16 = IsUnsupportedLocation(v19);
              if ( (unsigned int)IsAccessibleLibraryLocation(v19) && !v15 && !v16 )
                v11 = _AddScopeForLocation(a7, ppunk, v20);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a7 + 16LL))(a7);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v19 + 16LL))(v19);
          }
          ++v13;
          if ( v11 < 0 )
            goto LABEL_21;
        }
        IUnknown_Set(v8, (IUnknown *)ppunk);
      }
LABEL_21:
      ((void (__fastcall *)(IUnknown **))(*ppunk)[2].__vftable)(ppunk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v11;
}
