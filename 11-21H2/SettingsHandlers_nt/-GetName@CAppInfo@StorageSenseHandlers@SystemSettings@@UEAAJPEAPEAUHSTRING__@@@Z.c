/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180208440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A39D0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A6578 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180201C34 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // r14
  _RTL_CRITICAL_SECTION *v5; // r15
  int String; // ebx
  __int64 v7; // rsi
  void *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  PROPERTYKEY v13; // [rsp+40h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+60h] [rbp-19h]
  LPVOID pv[2]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v16[24]; // [rsp+78h] [rbp-1h]

  v4 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = v5;
  v11 = 0LL;
  v12 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v12);
  if ( String >= 0 )
  {
    *(_OWORD *)pv = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v16 = 11;
    *(PROPERTYKEY *)&v16[4] = PKEY_ItemNameDisplay;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v11, v12, 0, (__int64)pv, 2u);
    if ( String >= 0 )
    {
      pv[0] = 0LL;
      v7 = -1LL;
      pv[1] = (LPVOID)-1LL;
      *(_QWORD *)v16 = -1LL;
      v13.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v13.pid = 11;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v11,
                  (__int128 *)&v13,
                  (LARGE_INTEGER *)pv) >= 0 )
        goto LABEL_9;
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
        pv[0] = 0LL;
      }
      pv[1] = (LPVOID)-1LL;
      *(_QWORD *)v16 = -1LL;
      v13 = PKEY_ItemNameDisplay;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v11,
                 (__int128 *)&v13,
                 (LARGE_INTEGER *)pv);
      if ( String >= 0 )
      {
LABEL_9:
        WindowsDeleteString(*v4);
        *v4 = 0LL;
        v8 = pv[0];
        do
          ++v7;
        while ( *((_WORD *)pv[0] + v7) );
        String = WindowsCreateString((PCNZWCH)pv[0], v7, v4);
      }
      else
      {
        v8 = pv[0];
      }
      if ( v8 )
        CoTaskMemFree(v8);
    }
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v11 = 0LL;
  }
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
