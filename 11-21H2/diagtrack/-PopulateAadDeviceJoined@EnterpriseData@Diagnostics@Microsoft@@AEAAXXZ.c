/*
 * XREFs of ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D89F4
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D78C0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801D8040 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D835C (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D87B8 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18003FB60 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D7554 (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801D762C (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801D7668 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 *     _lambda_d27ffefc4bf354b79f15f97470401c66_::operator() @ 0x1801D7E94 (_lambda_d27ffefc4bf354b79f15f97470401c66_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // di
  bool v3; // al
  const wchar_t *v4; // rdx
  int AadJoinInformation; // eax
  int v6; // esi
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v9; // [rsp+60h] [rbp+20h] BYREF
  struct _DSREG_JOIN_INFO *v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = 1;
  v9 = 0;
  v7 = *(_OWORD *)&off_180340860;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7, (__int64)&v9) )
  {
    v3 = v9 == 1;
LABEL_12:
    *((_BYTE *)this + 864) = v3;
    goto LABEL_13;
  }
  v10 = 0LL;
  if ( !Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0) )
  {
    v3 = 0;
    goto LABEL_12;
  }
  AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                         (Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0,
                         v4,
                         &v10);
  v6 = AadJoinInformation;
  if ( AadJoinInformation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)AadJoinInformation);
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  if ( !v10 || *(_DWORD *)v10 != 1 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 864) = v2;
  if ( v6 >= 0 )
    Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
      (Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0,
      v10);
LABEL_13:
  lambda_d27ffefc4bf354b79f15f97470401c66_::operator()();
}
