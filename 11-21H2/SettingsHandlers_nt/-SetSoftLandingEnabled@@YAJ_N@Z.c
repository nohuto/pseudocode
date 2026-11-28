/*
 * XREFs of ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800AF128
 * Callers:
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AF500 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800ABBB4 (--$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AC14C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800AF064 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SetSoftLandingEnabled(
        CreativeFramework::ContentDeliveryManagerSettings *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // di
  int v4; // esi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // eax
  __int64 v11; // r8
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // rcx
  int v14; // eax
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v16; // rcx
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // rcx
  char v19[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v3 = (char)a1;
  v19[0] = (char)a1;
  LOBYTE(a3) = (_BYTE)a1;
  v4 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(a1, L"SoftLandingEnabled", a3);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v20 = 0LL;
  if ( WindowsCreateStringReference(L"ContentManagement.ContentManagementService", 0x2Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v20 = 0LL;
  v6 = RoActivateInstance(string, &v22);
  if ( v6 < 0 )
    goto LABEL_9;
  if ( *(_QWORD *)&GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
    || *(_QWORD *)GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
           v22,
           &GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4,
           &v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_9:
    v7 = v20;
    goto LABEL_10;
  }
  v7 = v22;
  v20 = v22;
LABEL_10:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"shellcommon\\internal\\shell\\inc\\softlanding.h",
      (const char *)(unsigned int)v6);
    v8 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return (unsigned int)v6;
  }
  v21 = 0LL;
  LOBYTE(v5) = v3;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v5, &v21);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shellcommon\\internal\\shell\\inc\\softlanding.h",
      (const char *)(unsigned int)v10);
    v12 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
    }
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v6;
  }
  v14 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
          v21,
          8u,
          v11);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shellcommon\\internal\\shell\\inc\\softlanding.h",
      (const char *)(unsigned int)v14);
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
    }
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return (unsigned int)v6;
  }
  SoftLandingTelemetry::SettingChanged<bool &>(v19);
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
  }
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v4;
}
