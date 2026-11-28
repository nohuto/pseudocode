/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18036A300
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180382B24 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B234 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x1802D3800 (GetStartIndexFromUniqueNameTemplate.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1802EA41C (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     SplitFileNameAndExtension @ 0x1802EA9F8 (SplitFileNameAndExtension.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18036A0D8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x18036ECC4 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rdi
  int v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // ebx
  unsigned __int16 *v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v15[264]; // [rsp+250h] [rbp+150h] BYREF

  v5 = 0LL;
  v12 = 0LL;
  v6 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate(a3, (int *)&v11) == 1 )
  {
    if ( (unsigned int)HasRepeatedFileExtensions(a1) )
    {
      if ( (int)SplitFileNameAndExtension((char *)v6, 0, (char *)v14, 0xFFu, &v11) >= 0 )
      {
        LoadNameTemplate(2, v15, 0x104u);
        v7 = BuildName(v14, (char *)v11, v15, 1u, 255, &v12);
        v5 = v12;
        if ( v7 >= 0 )
          v6 = v12;
      }
    }
  }
  v8 = SHCoCreateInstance(0LL, &CLSID_FileOperation, 0LL, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v8 >= 0 )
  {
    v9 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
      v9 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v9);
    v8 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, unsigned __int16 *))(*(_QWORD *)ppv + 104LL))(
           ppv,
           a1,
           v6);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
