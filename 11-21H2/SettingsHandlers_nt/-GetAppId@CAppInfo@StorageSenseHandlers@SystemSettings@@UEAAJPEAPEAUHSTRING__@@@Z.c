/*
 * XREFs of ?GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180204B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A39D0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A6578 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180201C34 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  int String; // ebx
  __int64 v6; // rdi
  WCHAR *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  PROPERTYKEY v10; // [rsp+30h] [rbp-40h] BYREF
  PCNZWCH sourceString[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+40h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+C8h] [rbp+58h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = v4;
  v13 = 0LL;
  v12 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v12);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
               (__int64)&v13,
               v12,
               0,
               (__int64)&PKEY_AppUserModel_ID,
               1u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      v6 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      sourceString[2] = (PCNZWCH)-1LL;
      v10 = PKEY_AppUserModel_ID;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v13,
                 (__int128 *)&v10,
                 (LARGE_INTEGER *)sourceString);
      v7 = (WCHAR *)sourceString[0];
      if ( String >= 0 )
      {
        do
          ++v6;
        while ( sourceString[0][v6] );
        String = WindowsCreateString(sourceString[0], v6, a2);
      }
      if ( v7 )
        CoTaskMemFree(v7);
    }
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v13 = 0LL;
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)String;
}
