/*
 * XREFs of ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5040
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3F30 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801E46A4 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E49BC (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4E48 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3B0C (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801E3BE4 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801E3C20 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 *     _lambda_d27ffefc4bf354b79f15f97470401c66_::operator() @ 0x1801E45F4 (_lambda_d27ffefc4bf354b79f15f97470401c66_--operator().c)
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
  v7 = *(_OWORD *)&off_180380480;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7, (__int64)&v9) )
  {
    v3 = v9 == 1;
LABEL_12:
    *((_BYTE *)this + 864) = v3;
    goto LABEL_13;
  }
  v10 = 0LL;
  if ( !Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180458B90) )
  {
    v3 = 0;
    goto LABEL_12;
  }
  AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                         (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180458B90,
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
      (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180458B90,
      v10);
LABEL_13:
  lambda_d27ffefc4bf354b79f15f97470401c66_::operator()();
}
