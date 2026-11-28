/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x18008196C
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800818B8 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall anonymous_namespace_::FodInstaller::IsInstalled(bool *a1)
{
  HRESULT v2; // eax
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  const char *v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-48h]
  int ppva; // [rsp+20h] [rbp-48h]
  LPVOID v14; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v16; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+20h]

  try
  {
    if ( !a1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        287LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x80070057LL,
        ppv);
    *a1 = 0;
    v14 = 0LL;
    v2 = CoCreateInstance(
           &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
           0LL,
           0x15u,
           &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
           &v14);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v2,
        ppva);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)v14 + 24LL))(
           v14,
           48LL,
           L"Settings.Narrator");
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        296LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v3,
        0);
    v19 = 0LL;
    v4 = *(_QWORD *)v14;
    v19 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v4 + 144))(v14, 1LL, L"Accessibility.Braille");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        306LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v5,
        0);
    v18 = 0LL;
    v16 = 0;
    v6 = *v19;
    v18 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v6 + 24))(v19, 1LL, &v18, &v16);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        311LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v7,
        0);
    v9 = v18;
    if ( v18 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 152LL))(v18, &v17);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          315LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v10,
          0);
      *a1 = v17 == 7;
      v9 = v18;
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v19 )
      (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    if ( v14 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x141,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v8);
  }
  return result;
}
