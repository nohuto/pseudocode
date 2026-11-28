/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F4FBC
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E8790 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F59F8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F5B54 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(CInputMethodsData *a1, __int64 a2)
{
  unsigned __int16 **v3; // r8
  int v4; // r14d
  unsigned __int64 v5; // rbx
  int ResourceStringById; // eax
  unsigned int v7; // edi
  int i; // edi
  CInputMethodsData *v10; // rcx
  LPVOID pv[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  _BYTE *v14; // [rsp+58h] [rbp-A8h]
  _BYTE v15[376]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[1576]; // [rsp+1D8h] [rbp+D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+728h]

  qword_180334D00 = a2;
  v4 = CInputMethodsData::_EnsureInstalledInputMethodsData(a1);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)Block + 131) - *((_QWORD *)Block + 130)) >> 2);
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_InputMethod_UnavailableInputMethod",
                         (unsigned __int16 **)pv,
                         v3);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    for ( i = 0; i < (int)v5; ++i )
    {
      memset_0(v15, 0, 0x794uLL);
      if ( (int)CSelectedInputMethodsData::GetInputMethod(Block, (unsigned int)i, 0LL, pv[0], v16) >= 0 )
      {
        v16[1033] = 1;
        CInputMethodsData::_GetTileText(v10, (struct EXTENDED_INPUTMETHODDATATYPE *)v15, 1);
        v12 = 1;
        v14 = v15;
        v13 = qword_180334D00;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v12);
      }
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return (unsigned int)v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
    (const char *)(unsigned int)ResourceStringById);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v7;
}
