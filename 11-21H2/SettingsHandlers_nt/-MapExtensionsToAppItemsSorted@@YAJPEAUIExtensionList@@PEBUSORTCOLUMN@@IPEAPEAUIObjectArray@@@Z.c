/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801EB654
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D2D4 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E4F18 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801EF830 (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        struct IExtensionList *a1,
        const struct SORTCOLUMN *a2,
        int a3,
        struct IObjectArray **a4)
{
  unsigned __int64 v4; // rbx
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // eax
  void *v12; // rcx
  __int64 *v13; // rcx
  LPVOID v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h]
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  pv[0] = 0LL;
  pv[1] = 0LL;
  v8 = _MapExtensionsToAppItems(a1, &v15);
  if ( v8 >= 0 )
  {
    if ( !a2 )
      goto LABEL_13;
    if ( a3 != 1
      || a2->propkey.pid != 10
      || *(_QWORD *)&a2->propkey.fmtid.Data1 != *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
      || *(_QWORD *)a2->propkey.fmtid.Data4 != *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 )
    {
      v8 = -2147024809;
      goto LABEL_22;
    }
    v8 = 0;
    LODWORD(ppv) = a2->direction;
    if ( v16 > 1 )
    {
      pv[0] = 0LL;
      if ( is_mul_ok(v16 >> 1, 8uLL) )
      {
        v8 = CTCoAllocPolicy::Realloc(
               (IMalloc *)pv,
               ((v16 >> 1) * (unsigned __int128)8u) >> 64,
               0LL,
               8 * (v16 >> 1),
               pv);
        if ( v8 >= 0 )
        {
          CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
            (__int64)&v15,
            (__int64)&ppv,
            0LL,
            v16);
          CoTaskMemFree(pv[0]);
          pv[0] = 0LL;
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    if ( v8 >= 0 )
    {
LABEL_13:
      ppv = 0LL;
      v8 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumerableObjectCollection,
             0LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv);
      if ( v8 >= 0 )
      {
        v9 = 0;
        while ( 1 )
        {
          v10 = *(_QWORD *)ppv;
          if ( v9 >= v16 )
            break;
          v11 = (*(__int64 (__fastcall **)(void *, _QWORD))(v10 + 40))(ppv, *((_QWORD *)v15 + v9++));
          v8 = v11;
          if ( v11 < 0 )
            goto LABEL_20;
        }
        v8 = (*(__int64 (__fastcall **)(void *, GUID *, struct IObjectArray **))v10)(
               ppv,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               a4);
      }
LABEL_20:
      v12 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
LABEL_22:
  v13 = (__int64 *)v15;
  if ( v15 )
  {
    if ( v16 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13[v4]);
        v13 = (__int64 *)v15;
        ++v4;
      }
      while ( v4 < v16 );
    }
    CoTaskMemFree(v13);
  }
  return (unsigned int)v8;
}
