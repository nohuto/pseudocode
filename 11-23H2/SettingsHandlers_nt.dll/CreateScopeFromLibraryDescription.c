/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z
 * Callees:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  int v10; // ebx
  _BOOL8 v11; // rdi
  unsigned int v12; // esi
  _BOOL8 v13; // r15
  struct IPropertyStore *v14; // rdx
  BOOL v15; // r14d
  const CHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // edi
  __int64 v19; // r9
  void *v21; // [rsp+28h] [rbp-58h]
  struct ILocationDescription *v22; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v27; // [rsp+58h] [rbp-28h]
  struct _GUID v28; // [rsp+60h] [rbp-20h] BYREF

  v27 = a3;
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
      v11 = IsSearchConnector(a3);
      v12 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v23);
      if ( v10 >= 0 )
      {
        v13 = v11;
        while ( v12 < v23 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v12,
                  &v22);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v22)(
                    v22,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v25);
            if ( v10 >= 0 )
            {
              v15 = IsSearchOnlyLocation(v22, v14) != 0;
              if ( (int)GetProviderCLSID(v22, &v28) >= 0 )
              {
                v17 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
                if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
                {
                  v17 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
                }
                if ( v17 )
                {
                  goto LABEL_13;
                }
              }
              if ( v13 )
              {
LABEL_13:
                v18 = 0;
              }
              else
              {
                v18 = IsUnsupportedLocation(v22, v16);
              }
              if ( !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v22) && !v15 && !v18 )
              {
                v10 = _AddScopeForLocation(v25, (__int64)punk, v27, v19, 80, v21);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          ++v12;
          if ( v10 < 0 )
          {
            goto LABEL_24;
          }
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_24:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
