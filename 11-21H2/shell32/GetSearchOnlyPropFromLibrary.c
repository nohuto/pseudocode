/*
 * XREFs of GetSearchOnlyPropFromLibrary @ 0x1805817C4
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x180580694 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1803A84EC (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     IPropertyStore_GetBool @ 0x18059E888 (IPropertyStore_GetBool.c)
 */

__int64 __fastcall GetSearchOnlyPropFromLibrary(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  unsigned int i; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  struct ILocationDescription *v7; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
         a1,
         32LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6) < 0 )
    goto LABEL_5;
  IPropertyStore_GetBool(v6, &PKEY_IsSearchOnlyItem, &v8);
  if ( v8 )
    v2 = 3;
  (*(void (**)(void))(*(_QWORD *)v6 + 16LL))();
  if ( v2 == 1 )
  {
LABEL_5:
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v8) >= 0 && v8 )
    {
      v3 = 0;
      for ( i = 0; i < v8; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
               a1,
               i,
               &v7) >= 0 )
        {
          if ( IsSearchOnlyLocation(v7) )
            ++v3;
          (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      if ( v3 == v8 )
        return 3;
      else
        return (unsigned int)(v3 != 0) + 1;
    }
  }
  return v2;
}
