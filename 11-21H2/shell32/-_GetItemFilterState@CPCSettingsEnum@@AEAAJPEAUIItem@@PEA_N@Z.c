/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802CB52C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802CAE68 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802CB158 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802CC018 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int v8; // eax
  GUID v9; // rax
  __int64 v10; // rcx
  GUID v11; // xmm0
  CPCSettingsEnum *v12; // rcx
  bool v13; // di
  CPCSettingsEnum *v14; // rcx
  int ClassicConditionFromItem; // eax
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  char v19; // al
  unsigned int v20; // r15d
  __int64 *v21; // r14
  bool v22; // zf
  struct IShellItem2 *v23; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rdi
  int v25; // eax
  _QWORD *v26; // rcx
  __int64 v27; // rax
  char v29[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem2 *v30; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v31[4]; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v32; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+60h] [rbp-9h]
  GUID v34; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v30 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    v6 = v7(a2, &unk_1806B05F0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v30);
    if ( v6 < 0 )
      goto LABEL_64;
    v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v30->lpVtbl->GetCLSID)(
           v30,
           &PKEY_Setting_HostID,
           &v34);
    v6 = v8;
    if ( v8 == -2147023728 )
      goto LABEL_9;
    if ( v8 < 0 )
      goto LABEL_64;
    v9 = v34;
    v10 = *(_QWORD *)&v34.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v34.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)v34.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v10 )
    {
LABEL_9:
      v11 = PCSetting::HostID::PCSettings;
      v34 = PCSetting::HostID::PCSettings;
      v6 = 0;
      v9 = PCSetting::HostID::PCSettings;
    }
    else
    {
      v11 = v34;
    }
    v12 = (CPCSettingsEnum *)(*(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
    if ( *(_QWORD *)&v9.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v12 = (CPCSettingsEnum *)(*(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
    if ( !v12 )
      goto LABEL_16;
    v12 = (CPCSettingsEnum *)(*(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
    if ( *(_QWORD *)&v9.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v12 = (CPCSettingsEnum *)(*(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
    v13 = 0;
    if ( !v12 )
LABEL_16:
      v13 = 1;
    if ( *((_DWORD *)this + 16) == 1 )
    {
      *a3 = v13;
      goto LABEL_31;
    }
    if ( !v13 )
    {
LABEL_32:
      v29[0] = 1;
      if ( *((_QWORD *)this + 9) )
      {
        if ( *((_BYTE *)this + 68) )
          goto LABEL_37;
        v18 = *(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
        if ( !v18 )
          v18 = *(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
        v22 = v18 == 0;
        v19 = 0;
        if ( !v22 )
LABEL_37:
          v19 = 1;
        v29[0] = v19;
        if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
        {
          Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
          {
            `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
            qword_18075C830 = (__int64)&PKEY_Setting_GroupID;
            qword_18075C838 = (__int64)&PKEY_Setting_SettingID;
            Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
          }
        }
        v20 = 0;
        v21 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
        while ( 1 )
        {
          v22 = v29[0] == 0;
          if ( !v29[0] )
            goto LABEL_58;
          if ( v20 >= 3 )
            goto LABEL_56;
          *(_QWORD *)&v32.Data1 = 0LL;
          *(_QWORD *)v32.Data4 = 0LL;
          v33 = 0LL;
          v23 = v30;
          GetString = v30->lpVtbl->GetString;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          *(_QWORD *)v32.Data4 = -1LL;
          v33 = -1LL;
          v25 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))GetString)(v23, *v21, &v32);
          v6 = v25;
          if ( v25 < 0 )
          {
            if ( v25 != -2147023728 )
              goto LABEL_55;
            v26 = (_QWORD *)*v21;
            if ( *(_DWORD *)(*v21 + 16) == 4 )
            {
              v27 = *v26 - PKEY_Setting_PageID;
              if ( *v26 == (_QWORD)PKEY_Setting_PageID )
                v27 = v26[1] - *((_QWORD *)&PKEY_Setting_PageID + 1);
              if ( !v27 )
                goto LABEL_55;
            }
          }
          else
          {
            if ( !*(_QWORD *)&v32.Data1 )
              goto LABEL_55;
            if ( !**(_WORD **)&v32.Data1 )
              goto LABEL_55;
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9) + 56LL))(
                   *((_QWORD *)this + 9),
                   *(_QWORD *)&v32.Data1,
                   v29);
            if ( v6 != -2147319765 )
              goto LABEL_55;
            v29[0] = 1;
          }
          v6 = 0;
LABEL_55:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          ++v20;
          ++v21;
          if ( v6 < 0 )
          {
LABEL_56:
            if ( v6 < 0 )
              goto LABEL_64;
            break;
          }
        }
      }
      v22 = v29[0] == 0;
LABEL_58:
      *a3 = v22;
      goto LABEL_59;
    }
    v32 = v11;
    if ( !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v12, &v32, v30) )
    {
      *a3 = 1;
      goto LABEL_59;
    }
    *a3 = 0;
    *(_QWORD *)&v32.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(v14, v30, (struct ITaskCondition **)&v32);
    v6 = ClassicConditionFromItem;
    if ( ClassicConditionFromItem == -2147023728 )
    {
      v6 = 0;
    }
    else if ( ClassicConditionFromItem < 0 )
    {
      goto LABEL_29;
    }
    if ( *(_QWORD *)&v32.Data1 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)&v32.Data1 + 24LL))(
              *(_QWORD *)&v32.Data1,
              0LL,
              0LL,
              v31);
      v17 = v31[0];
      if ( v16 < 0 )
        v17 = 0;
      *a3 = v17 == 0;
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    if ( v6 >= 0 )
    {
      v9 = v34;
LABEL_31:
      if ( !v13 )
        goto LABEL_32;
LABEL_59:
      if ( !*a3 && *((_DWORD *)this + 16) == 2 )
      {
        v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _DWORD *))v30->lpVtbl->GetInt32)(
               v30,
               &PKEY_Search_Rank,
               v31);
        if ( v6 >= 0 && v31[0] > 0 )
          *a3 = v31[0] < 0x384u;
      }
    }
LABEL_64:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  }
  return (unsigned int)v6;
}
