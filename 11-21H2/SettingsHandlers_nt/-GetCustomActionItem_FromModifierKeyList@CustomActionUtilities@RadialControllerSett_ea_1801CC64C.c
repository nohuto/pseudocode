/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CC64C
 * Callers:
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B4B00 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5378 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B54B8 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING *); // rbx
  int v5; // eax
  unsigned __int16 **v6; // r8
  wchar_t **v7; // rbx
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  WCHAR *v10; // rdi
  int v12; // [rsp+20h] [rbp-29h]
  __int128 v13; // [rsp+30h] [rbp-19h]
  __int128 v14; // [rsp+40h] [rbp-9h]
  WCHAR *v15; // [rsp+50h] [rbp+7h]
  LPCWCH lpString2[7]; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HSTRING string; // [rsp+B0h] [rbp+67h] BYREF
  WCHAR *v19; // [rsp+C0h] [rbp+77h]

  string = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 152LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = v4(a2, &string);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)v5,
      v12);
  v14 = 0LL;
  v15 = 0LL;
  v7 = (wchar_t **)&off_180337B60;
  while ( 1 )
  {
    v13 = *(_OWORD *)v7;
    v19 = (WCHAR *)v7[2];
    lpString2[5] = v19;
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v19,
                           (unsigned __int16 **)lpString2,
                           v6);
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        307LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
        (const char *)(unsigned int)ResourceStringById,
        v12);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v10 = (WCHAR *)lpString2[0];
    if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
      break;
    if ( v10 )
      CoTaskMemFree(v10);
    v7 += 3;
    if ( v7 == &off_180337C20 )
      goto LABEL_11;
  }
  v14 = v13;
  v15 = v19;
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_11:
  *(_OWORD *)a1 = v14;
  *(_QWORD *)(a1 + 16) = v15;
  WindowsDeleteString(string);
  return a1;
}
