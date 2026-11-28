/*
 * XREFs of ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x18055DE90
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CBE4 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055D030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWallpaper::s_ReadShellItemArrayFromStream(struct IStream *a1, struct IShellItemArray **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  int Instance; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-20h] BYREF

  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArray.Data1;
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArray.Data1 )
      v5 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArray.Data4;
    if ( v5 )
    {
      v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayAsCollection.Data1;
      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayAsCollection.Data1 )
        v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayAsCollection.Data4;
      if ( v7 )
      {
        v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayAsVirtualizedObjectArray.Data1;
        if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayAsVirtualizedObjectArray.Data1 )
          v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayAsVirtualizedObjectArray.Data4;
        if ( v8 )
        {
          v9 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayWithCommonParent.Data1;
          if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayWithCommonParent.Data1 )
            v9 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayWithCommonParent.Data4;
          if ( v9 )
            return (unsigned int)-2147467259;
          Instance = CShellItemArrayWithCommonParent_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
        }
        else
        {
          Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(
                       0LL,
                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       a2);
        }
      }
      else
      {
        Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
      }
    }
    else
    {
      Instance = CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v11);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v11 + 40LL))(v11, a1);
    }
  }
  return (unsigned int)v4;
}
