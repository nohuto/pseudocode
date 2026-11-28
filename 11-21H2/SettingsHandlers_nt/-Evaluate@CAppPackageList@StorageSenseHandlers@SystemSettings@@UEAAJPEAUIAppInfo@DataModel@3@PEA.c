/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180204020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A39D0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A6578 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180201CBC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208DCC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        unsigned __int8 *a3)
{
  int v5; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  int v8; // eax
  void *v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  LONG v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  __int128 v16; // [rsp+50h] [rbp-39h] BYREF
  int v17; // [rsp+60h] [rbp-29h]
  LPVOID pv[3]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v19; // [rsp+88h] [rbp-1h] BYREF
  int v20; // [rsp+98h] [rbp+Fh]
  __int128 v21; // [rsp+9Ch] [rbp+13h]
  int v22; // [rsp+ACh] [rbp+23h]
  __int128 v23; // [rsp+B0h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+37h]

  *a3 = 0;
  v5 = *((_DWORD *)this + 10);
  if ( (v5 & 2) != 0 )
  {
    *a3 = 1;
    v5 = *((_DWORD *)this + 10);
  }
  if ( (v5 & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) != 2 )
      {
        v14 = 0LL;
        v7 = *((unsigned int *)a2 + 10);
        if ( (_DWORD)v7
          && *((int *)a2 + 11) >= 0
          && (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_180348670 + 40LL))(
               qword_180348670,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v14) >= 0 )
        {
          v19 = PKEY_AppUserModel_HostEnvironment;
          v20 = 14;
          v21 = PKEY_AppUserModel_InstalledBy;
          v22 = 18;
          v23 = PKEY_AppUserModel_ParentID;
          v24 = 19;
          v13 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v13, v14, 0, (__int64)&v19, 3u) >= 0 )
          {
            v12 = 0;
            v16 = PKEY_AppUserModel_HostEnvironment;
            v17 = 14;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v13, &v16, &v12) >= 0
              && (unsigned int)(v12 - 1) <= 1 )
            {
              v12 = 0;
              v16 = PKEY_AppUserModel_InstalledBy;
              v17 = 18;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v13, &v16, &v12) < 0
                || !v12 )
              {
                pv[0] = 0LL;
                pv[1] = (LPVOID)-1LL;
                pv[2] = (LPVOID)-1LL;
                v16 = PKEY_AppUserModel_ParentID;
                v17 = 19;
                v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v13,
                       &v16,
                       (LARGE_INTEGER *)pv);
                v9 = pv[0];
                if ( v8 < 0 || !pv[0] || !*(_WORD *)pv[0] )
                  *a3 = 1;
                if ( v9 )
                  CoTaskMemFree(v9);
              }
            }
          }
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v10 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
        }
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
