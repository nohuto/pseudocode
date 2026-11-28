/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800B0BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B0700 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1800B08F8 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800B0A54 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x1800B1694 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x1800B1B30 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B1EF0 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B20BC (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804656F4 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180465F0C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180465F70 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180466050 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x180466398 (-IsDeviceAADJoined@@YA_NXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x180467A54 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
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
  CDefaultAssociationsProfileHandler *v8; // rcx
  unsigned int v9; // ebx
  CDefaultAssociationsProfileHandler *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14[4]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v15[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v15);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            v14);
  v5 = DWORD;
  if ( DWORD == -2147024894 )
  {
    v6 = 0;
    v14[0] = 0;
    v5 = 0;
  }
  else
  {
    if ( DWORD < 0 )
      goto LABEL_7;
    v6 = v14[0];
  }
  if ( v6 < 0x26 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      38);
    ApplyExtraPrompts();
    v5 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v11, v14[0]);
    if ( v5 < 0 )
      goto LABEL_7;
    ApplyDefaultsForExtension();
  }
  if ( CDefaultAssociationsProfileHandler::IsMDMPolicySet(v4)
    && (IsDeviceAADJoined() || IsDomainMemberMode((unsigned int)v7)) )
  {
    v12 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v7);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 567LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_8;
    }
  }
  else if ( IsDomainMemberMode((unsigned int)v7) )
  {
    v12 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v8);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 571LL;
      goto LABEL_18;
    }
  }
LABEL_7:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, (unsigned int)v5);
  v9 = 0;
LABEL_8:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v15);
  return v9;
}
