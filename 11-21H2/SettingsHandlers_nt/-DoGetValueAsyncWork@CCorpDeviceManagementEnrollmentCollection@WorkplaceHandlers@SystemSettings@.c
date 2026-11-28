/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180164AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x180162F8C (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x180166A84 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18016B690 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 DatabaseManagerInstance; // rbx
  __int64 *v3; // rcx
  wil::details::runtime_init_wrapper *v4; // rcx
  wil::details::runtime_init_wrapper *v5; // rbx
  unsigned int (__fastcall *v6)(wil::details::runtime_init_wrapper *, __int64 **); // rdi
  __int64 *v7; // rcx
  HLOCAL v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // rbx
  int (__fastcall *v13)(__int64 *, BSTR *); // r14
  OLECHAR *v14; // rsi
  DWORD LastError; // edi
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  unsigned __int16 *v18; // rax
  int v19; // r8d
  int v20; // ecx
  __int64 *v21; // rcx
  __int64 *v22; // rdi
  int (__fastcall *v23)(__int64 *, BSTR *); // r15
  OLECHAR *v24; // r14
  DWORD v25; // esi
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  wil::details::runtime_init_wrapper *v28; // [rsp+20h] [rbp-40h] BYREF
  BSTR v29; // [rsp+28h] [rbp-38h] BYREF
  BSTR v30; // [rsp+30h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v35; // [rsp+A8h] [rbp+48h] BYREF
  int v36; // [rsp+B0h] [rbp+50h]
  __int64 *v37; // [rsp+B8h] [rbp+58h] BYREF

  v36 = RoInitialize(1LL);
  if ( v36 >= 0 )
  {
    v28 = 0LL;
    v37 = 0LL;
    DatabaseManagerInstance = GetDatabaseManagerInstance();
    if ( (*(int (__fastcall **)(__int64, __int64, wil::details::runtime_init_wrapper **))(*(_QWORD *)DatabaseManagerInstance
                                                                                        + 32LL))(
           DatabaseManagerInstance,
           222306401LL,
           &v28) < 0 )
    {
      v3 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
      }
      v4 = v28;
      if ( !v28 )
        goto LABEL_91;
      goto LABEL_90;
    }
    v5 = v28;
    v6 = *(unsigned int (__fastcall **)(wil::details::runtime_init_wrapper *, __int64 **))(*(_QWORD *)v28 + 24LL);
    v7 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    if ( !v6(v5, &v37) )
    {
      v30 = 0LL;
      v29 = 0LL;
      v8 = 0LL;
      hMem = 0LL;
      bstrString = 0LL;
      v9 = *v37;
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, BSTR *))(v9 + 32))(v37, &bstrString) < 0 )
      {
        if ( bstrString )
          SysFreeString(bstrString);
        LocalFree(0LL);
        if ( v29 )
          SysFreeString(v29);
        if ( v30 )
          SysFreeString(v30);
        v10 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        goto LABEL_65;
      }
      if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*v37 + 48))(v37, &v35) < 0 )
      {
        if ( bstrString )
          SysFreeString(bstrString);
        LocalFree(0LL);
        if ( v29 )
          SysFreeString(v29);
        if ( v30 )
          SysFreeString(v30);
        v11 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
        }
        goto LABEL_65;
      }
      if ( v35 != 6 )
      {
        v12 = v37;
        v13 = *(int (__fastcall **)(__int64 *, BSTR *))(*v37 + 112);
        v14 = v29;
        if ( v29 )
        {
          LastError = GetLastError();
          SysFreeString(v14);
          SetLastError(LastError);
        }
        v29 = 0LL;
        if ( v13(v12, &v29) < 0 )
        {
          if ( bstrString )
            SysFreeString(bstrString);
          LocalFree(0LL);
          if ( v29 )
            SysFreeString(v29);
          if ( v30 )
            SysFreeString(v30);
          v16 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
          }
          goto LABEL_65;
        }
        if ( (int)SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&hMem) < 0 )
        {
          if ( bstrString )
            SysFreeString(bstrString);
          LocalFree(hMem);
          if ( v29 )
            SysFreeString(v29);
          if ( v30 )
            SysFreeString(v30);
          v17 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
          }
          goto LABEL_65;
        }
        v8 = hMem;
        v18 = (unsigned __int16 *)hMem;
        do
        {
          v19 = *(unsigned __int16 *)((char *)v18 + (char *)v29 - (_BYTE *)hMem);
          v20 = *v18 - v19;
          if ( v20 )
            break;
          ++v18;
        }
        while ( v19 );
        if ( v20 )
        {
          v33 = 5LL;
          v34 = &v33;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            &v34);
          if ( bstrString )
            SysFreeString(bstrString);
          LocalFree(v8);
          if ( v29 )
            SysFreeString(v29);
          if ( v30 )
            SysFreeString(v30);
          v21 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
          }
LABEL_65:
          v4 = v28;
          if ( !v28 )
            goto LABEL_91;
          goto LABEL_90;
        }
      }
      v22 = v37;
      v23 = *(int (__fastcall **)(__int64 *, BSTR *))(*v37 + 104);
      v24 = v30;
      if ( v30 )
      {
        v25 = GetLastError();
        SysFreeString(v24);
        SetLastError(v25);
      }
      v30 = 0LL;
      if ( v23(v22, &v30) < 0 )
      {
        if ( bstrString )
          SysFreeString(bstrString);
        LocalFree(v8);
        if ( v29 )
          SysFreeString(v29);
        if ( v30 )
          SysFreeString(v30);
        v26 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
        }
        v4 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v4 + 16LL))(v4);
        }
        goto LABEL_91;
      }
      SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
        (__int64)this - 32,
        (__int64)v30,
        v35);
      if ( bstrString )
        SysFreeString(bstrString);
      LocalFree(v8);
      if ( v29 )
        SysFreeString(v29);
      if ( v30 )
        SysFreeString(v30);
    }
    v27 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
    }
    v4 = v28;
    if ( !v28 )
      goto LABEL_91;
LABEL_90:
    v28 = 0LL;
    (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_91:
    RoUninitialize(v4);
  }
}
