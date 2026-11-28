/*
 * XREFs of ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801469BC
 * Callers:
 *     ?CreateDesktopSettingDB@LanguageIMESettingDBHolder@DataModel@SystemSettings@@CAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801467DC (-CreateDesktopSettingDB@LanguageIMESettingDBHolder@DataModel@SystemSettings@@CAJPEBGPEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@12@XZ @ 0x180145DC0 (--$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(struct IInspectable **a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IInspectable **); // rbx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IInspectable **); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB,>(&v7);
  v2 = v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **)))(*v2)[2])(v2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **)))(*v2)[2])(v2);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
