/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?ApplyExtraPrompts@@YAJXZ
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?IsDeviceAADJoined@@YA_NXZ
 *     ?IsDomainMemberMode@@YA_NXZ
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v3; // dl
  LSTATUS DWORD; // eax
  CDefaultAssociationsProfileHandler *v5; // rcx
  int v6; // edi
  unsigned int v7; // eax
  CDefaultAssociationsProfileHandler *v8; // rcx
  __int64 v9; // rdx
  CDefaultAssociationsProfileHandler *v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ebx
  CDefaultAssociationsProfileHandler *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19[3]; // [rsp+24h] [rbp-164h] BYREF
  _QWORD v20[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  OpenWithTelemetry::DefaultAssociationsOnLoad::DefaultAssociationsOnLoad((__int64)v20, v3);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            v19);
  v6 = DWORD;
  if ( DWORD == -2147024894 )
  {
    v7 = 0;
    v19[0] = 0;
    v6 = 0;
  }
  else
  {
    if ( DWORD < 0 )
    {
      goto LABEL_7;
    }
    v7 = v19[0];
  }
  if ( v7 < 0x30 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      48);
    ApplyExtraPrompts();
    v6 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v14, v19[0]);
    if ( v6 < 0 )
    {
      goto LABEL_7;
    }
    ApplyDefaultsForExtension();
  }
  if ( CDefaultAssociationsProfileHandler::IsMDMPolicySet(v5)
    && (IsDeviceAADJoined() || IsDomainMemberMode((__int64)v8)) )
  {
    v17 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v8, v15, v16);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 682LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_8;
    }
  }
  else if ( IsDomainMemberMode((__int64)v8) )
  {
    v17 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v10, v9, v11);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 686LL;
      goto LABEL_18;
    }
  }
LABEL_7:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, v6);
  v12 = 0;
LABEL_8:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v20);
  return v12;
}
