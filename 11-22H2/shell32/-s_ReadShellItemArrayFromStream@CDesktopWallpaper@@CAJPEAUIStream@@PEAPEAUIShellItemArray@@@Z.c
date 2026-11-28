/*
 * XREFs of ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x180614A60
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180612338 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180612784 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWallpaper::s_ReadShellItemArrayFromStream(struct IStream *a1, struct IShellItemArray **a2)
{
  HRESULT v4; // ebx
  int Instance; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-20h] BYREF

  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 >= 0 )
  {
    if ( IsEqualGUID(&pclsid, &CLSID_ShellItemArray) )
    {
      Instance = CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    else if ( IsEqualGUID(&pclsid, &CLSID_ShellItemArrayAsCollection) )
    {
      Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    else if ( IsEqualGUID(&pclsid, &CLSID_ShellItemArrayAsVirtualizedObjectArray) )
    {
      Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(
                   0LL,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a2);
    }
    else
    {
      if ( !IsEqualGUID(&pclsid, &CLSID_ShellItemArrayWithCommonParent) )
        return (unsigned int)-2147467259;
      Instance = CShellItemArrayWithCommonParent_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v7);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v7 + 40LL))(v7, a1);
    }
  }
  return (unsigned int)v4;
}
