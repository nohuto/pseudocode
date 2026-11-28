/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1803246F8
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18032400C (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x180324324 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18032519C (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int v6; // ebx
  __int64 (__fastcall *v7)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int v8; // eax
  GUID v9; // xmm6
  CPCSettingsEnum *v10; // rcx
  bool v11; // di
  CPCSettingsEnum *v12; // rcx
  int ClassicConditionFromItem; // eax
  int v14; // eax
  int v15; // ecx
  char v16; // al
  unsigned int v17; // r15d
  const GUID **v18; // r14
  bool v19; // zf
  struct IShellItem2 *v20; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rdi
  char v23[4]; // [rsp+38h] [rbp-39h] BYREF
  int v24; // [rsp+3Ch] [rbp-35h] BYREF
  struct IShellItem2 *v25; // [rsp+40h] [rbp-31h] BYREF
  struct _GUID v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  GUID rguid1; // [rsp+68h] [rbp-9h] BYREF

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    v6 = v7(a2, &unk_180771C80, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v25);
    if ( v6 < 0 )
      goto LABEL_51;
    v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v25->lpVtbl->GetCLSID)(
           v25,
           &PKEY_Setting_HostID,
           &rguid1);
    v6 = v8;
    if ( v8 == -2147023728 )
      goto LABEL_7;
    if ( v8 < 0 )
      goto LABEL_51;
    if ( IsEqualGUID(&rguid1, &GUID_NULL) )
    {
LABEL_7:
      v9 = PCSetting::HostID::PCSettings;
      rguid1 = PCSetting::HostID::PCSettings;
      v6 = 0;
    }
    else
    {
      v9 = rguid1;
    }
    if ( IsEqualGUID(&rguid1, &PCSetting::HostID::ClassicCPL)
      || (v11 = 0, IsEqualGUID(&rguid1, &PCSetting::HostID::ClassicCPLName)) )
    {
      v11 = 1;
    }
    if ( *((_DWORD *)this + 16) == 1 )
    {
      *a3 = v11;
      goto LABEL_24;
    }
    if ( !v11 )
    {
LABEL_25:
      v23[0] = 1;
      if ( *((_QWORD *)this + 9) )
      {
        if ( *((_BYTE *)this + 68) || (v19 = IsEqualGUID(&rguid1, &PCSetting::HostID::PCSettings) == 0, v16 = 0, v19) )
          v16 = 1;
        v23[0] = v16;
        if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
        {
          Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
          {
            `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
            qword_18082C5D0 = (__int64)&PKEY_Setting_GroupID;
            qword_18082C5D8 = (__int64)&PKEY_Setting_SettingID;
            Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
          }
        }
        v17 = 0;
        v18 = (const GUID **)&`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
        while ( 1 )
        {
          v19 = v23[0] == 0;
          if ( !v23[0] )
            break;
          if ( v17 < 3 )
          {
            *(_QWORD *)&v26.Data1 = 0LL;
            *(_QWORD *)v26.Data4 = 0LL;
            v27 = 0LL;
            v20 = v25;
            GetString = v25->lpVtbl->GetString;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            *(_QWORD *)v26.Data4 = -1LL;
            v27 = -1LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const GUID *, struct _GUID *))GetString)(
                   v20,
                   *v18,
                   &v26);
            if ( v6 < 0 )
            {
              if ( v6 == -2147023728 )
                v6 = (unsigned int)operator==(*v18, (const GUID *)&PKEY_Setting_PageID) != 0 ? 0x80070490 : 0;
            }
            else if ( *(_QWORD *)&v26.Data1 )
            {
              if ( **(_WORD **)&v26.Data1 )
              {
                v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9) + 56LL))(
                       *((_QWORD *)this + 9),
                       *(_QWORD *)&v26.Data1,
                       v23);
                if ( v6 == -2147319765 )
                {
                  v23[0] = 1;
                  v6 = 0;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            ++v17;
            ++v18;
            if ( v6 >= 0 )
              continue;
          }
          if ( v6 < 0 )
            goto LABEL_51;
          goto LABEL_44;
        }
      }
      else
      {
LABEL_44:
        v19 = v23[0] == 0;
      }
      *a3 = v19;
      goto LABEL_46;
    }
    v26 = v9;
    if ( !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v10, &v26, v25) )
    {
      *a3 = 1;
      goto LABEL_46;
    }
    *a3 = 0;
    *(_QWORD *)&v26.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(v12, v25, (struct ITaskCondition **)&v26);
    v6 = ClassicConditionFromItem;
    if ( ClassicConditionFromItem == -2147023728 )
    {
      v6 = 0;
    }
    else if ( ClassicConditionFromItem < 0 )
    {
      goto LABEL_23;
    }
    if ( *(_QWORD *)&v26.Data1 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**(_QWORD **)&v26.Data1 + 24LL))(
              *(_QWORD *)&v26.Data1,
              0LL,
              0LL,
              &v24);
      v15 = v24;
      if ( v14 < 0 )
        v15 = 0;
      *a3 = v15 == 0;
    }
LABEL_23:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    if ( v6 >= 0 )
    {
LABEL_24:
      if ( !v11 )
        goto LABEL_25;
LABEL_46:
      if ( !*a3 && *((_DWORD *)this + 16) == 2 )
      {
        v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v25->lpVtbl->GetInt32)(
               v25,
               &PKEY_Search_Rank,
               &v24);
        if ( v6 >= 0 && v24 > 0 )
          *a3 = (unsigned int)v24 < 0x384;
      }
    }
LABEL_51:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  }
  return (unsigned int)v6;
}
