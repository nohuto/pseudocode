/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008FE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x18008FD50 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??$?0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18008FD7C (--$-0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180090D2C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x180092D6C (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D2C20 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800DE8A8 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804ED90C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1804EE1D8 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EE23C (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EE31C (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x1804EE770 (-IsDeviceAADJoined@@YA_NXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x1804EFDA0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v3; // dl
  int DWORD; // eax
  CDefaultAssociationsProfileHandler *v5; // rcx
  int v6; // edi
  unsigned int v7; // eax
  CDefaultAssociationsProfileHandler *v8; // rcx
  unsigned int v9; // ebx
  CDefaultAssociationsProfileHandler *v11; // rcx
  CDefaultAssociationsProfileHandler *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-168h]
  unsigned int v16[3]; // [rsp+24h] [rbp-164h] BYREF
  _BYTE v17[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  OpenWithTelemetry::DefaultAssociationsOnLoad::DefaultAssociationsOnLoad((__int64)v17, v3);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            v16);
  v6 = DWORD;
  if ( DWORD == -2147024894 )
  {
    v7 = 0;
    v16[0] = 0;
    v6 = 0;
  }
  else
  {
    if ( DWORD < 0 )
      goto LABEL_7;
    v7 = v16[0];
  }
  if ( v7 < 0x30 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      0x30u);
    ApplyExtraPrompts();
    v6 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v11, v16[0]);
    if ( v6 < 0 )
      goto LABEL_7;
    ApplyDefaultsForExtension();
  }
  if ( CDefaultAssociationsProfileHandler::IsMDMPolicySet(v5) && (IsDeviceAADJoined() || IsDomainMemberMode()) )
  {
    v13 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v12);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 682LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v13,
        v15);
      goto LABEL_8;
    }
  }
  else if ( IsDomainMemberMode() )
  {
    v13 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v8);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 686LL;
      goto LABEL_18;
    }
  }
LABEL_7:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, (unsigned int)v6);
  v9 = 0;
LABEL_8:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v17);
  return v9;
}
