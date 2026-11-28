/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804EE1F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B5EB8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B6360 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$?0$$V@DefaultAssociationsOnCreate@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1804EBA70 (--$-0$$V@DefaultAssociationsOnCreate@OpenWithTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@.c)
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ @ 0x1804EC858 (--1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804ED27C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1804EDB48 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804EF31C (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     McTemplateU0d_EtwEventWriteTransfer @ 0x1804EFE14 (McTemplateU0d_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v3; // dl
  __int64 v4; // rcx
  __int64 v5; // r8
  CDefaultAssociationsProfileHandler *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  _BYTE v11[320]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v12[16]; // [rsp+180h] [rbp-28h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  OpenWithTelemetry::DefaultAssociationsOnCreate::DefaultAssociationsOnCreate((__int64)v11, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  ApplyExtraPrompts();
  v7 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
         v6,
         L"%windir%\\system32\\oemdefaultassociations.xml",
         0);
  v9 = v7;
  if ( v7 == -2147024894 )
  {
    v9 = 0;
  }
  else if ( v7 < 0 )
  {
    goto LABEL_7;
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\Shell\\Associations",
    L"FileAssociationsUpdateVersion",
    48);
  ApplyDefaultsForExtension();
LABEL_7:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d_EtwEventWriteTransfer(v8, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop, v9);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11, 0);
  OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate((OpenWithTelemetry::DefaultAssociationsOnCreate *)v11);
  return v9;
}
