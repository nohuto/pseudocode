/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18010850C
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x180109AB0 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18010A98C (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18010C6C0 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x18010C91C (-IsSearchConnector@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x18010C978 (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x18010CAAC (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180113E08 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // r15
  BOOL v14; // r14d
  __int64 v15; // rax
  int v16; // edi
  struct ILocationDescription *v18; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v23; // [rsp+58h] [rbp-28h]
  struct _GUID v24; // [rsp+60h] [rbp-20h] BYREF

  v23 = a3;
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
      v11 = (int)IsSearchConnector(a3);
      v12 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v19);
      if ( v10 >= 0 )
      {
        v13 = v11;
        while ( v12 < v19 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v12,
                  &v18);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v18)(
                    v18,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v21);
            if ( v10 >= 0 )
            {
              v14 = IsSearchOnlyLocation(v18) != 0;
              if ( GetProviderCLSID(v18, &v24) >= 0 )
              {
                v15 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&GUID_NULL.Data1;
                if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
                  v15 = *(_QWORD *)v24.Data4 - *(_QWORD *)GUID_NULL.Data4;
                if ( v15 )
                  goto LABEL_13;
              }
              if ( v13 )
LABEL_13:
                v16 = 0;
              else
                v16 = IsUnsupportedLocation(v18);
              if ( !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v18) && !v14 && !v16 )
                v10 = _AddScopeForLocation(v21, punk, v23);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ++v12;
          if ( v10 < 0 )
            goto LABEL_24;
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_24:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
