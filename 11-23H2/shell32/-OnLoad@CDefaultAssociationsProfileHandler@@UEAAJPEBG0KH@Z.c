/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800B5C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x1800B5D30 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??$?0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800B5D5C (--$-0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B5EB8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1800B6120 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B6360 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800B860C (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804ED27C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1804EDB48 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EDBAC (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EDC8C (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x1804EE0E0 (-IsDeviceAADJoined@@YA_NXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x1804EF710 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LSTATUS DWORD; // eax
  CDefaultAssociationsProfileHandler *v4; // rcx
  int v5; // edi
  unsigned int v6; // eax
  CDefaultAssociationsProfileHandler *v7; // rcx
  unsigned int v8; // ebx
  CDefaultAssociationsProfileHandler *v10; // rcx
  CDefaultAssociationsProfileHandler *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-168h]
  unsigned int v15[3]; // [rsp+24h] [rbp-164h] BYREF
  _BYTE v16[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  OpenWithTelemetry::DefaultAssociationsOnLoad::DefaultAssociationsOnLoad(v16);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            v15);
  v5 = DWORD;
  if ( DWORD == -2147024894 )
  {
    v6 = 0;
    v15[0] = 0;
    v5 = 0;
  }
  else
  {
    if ( DWORD < 0 )
      goto LABEL_7;
    v6 = v15[0];
  }
  if ( v6 < 0x30 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      0x30u);
    ApplyExtraPrompts();
    v5 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v10, v15[0]);
    if ( v5 < 0 )
      goto LABEL_7;
    ApplyDefaultsForExtension();
  }
  if ( CDefaultAssociationsProfileHandler::IsMDMPolicySet(v4) && (IsDeviceAADJoined() || IsDomainMemberMode()) )
  {
    v12 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v11);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 682LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v12,
        v14);
      goto LABEL_8;
    }
  }
  else if ( IsDomainMemberMode() )
  {
    v12 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v7);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 686LL;
      goto LABEL_18;
    }
  }
LABEL_7:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, (unsigned int)v5);
  v8 = 0;
LABEL_8:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v16);
  return v8;
}
