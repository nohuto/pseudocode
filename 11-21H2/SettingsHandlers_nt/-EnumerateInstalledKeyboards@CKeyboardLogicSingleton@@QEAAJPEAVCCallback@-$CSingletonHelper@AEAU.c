/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BD6AC
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B8920 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z @ 0x1800BD8DC (-GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // eax
  CKeyboardLogicSingleton *v5; // rcx
  unsigned int v6; // edi
  int InputMethodUnavailableDescription; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rdi
  int i; // esi
  LPVOID pv[3]; // [rsp+38h] [rbp-800h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-7E8h] BYREF
  _BYTE v14[376]; // [rsp+70h] [rbp-7C8h] BYREF
  _BYTE v15[1576]; // [rsp+1E8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+838h] [rbp+0h]

  v3 = operator new(0x428uLL);
  *(_BYTE *)v3 = 0;
  v3[130] = 0LL;
  v3[131] = 0LL;
  v3[132] = 0LL;
  *((_WORD *)v3 + 262) = 0;
  v4 = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v5,
                                          (unsigned __int16 **)pv);
    v9 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription >= 0 )
    {
      v10 = 0x80BFA02FE80BFA03uLL * ((__int64)(v3[131] - v3[130]) >> 2);
      for ( i = 0; i < (int)v10; ++i )
      {
        memset_0(v14, 0, 0x794uLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod(v3, (unsigned int)i, 1LL, pv[0], v15) >= 0 )
        {
          v13[0] = 1LL;
          v13[3] = 0LL;
          v13[2] = v14;
          v13[1] = a2;
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v13);
        }
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( v3 )
      {
        CSelectedInputMethodsData::~CSelectedInputMethodsData((CSelectedInputMethodsData *)v3);
        operator delete(v3);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      CSelectedInputMethodsData::~CSelectedInputMethodsData((CSelectedInputMethodsData *)v3);
      operator delete(v3);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v4);
    CSelectedInputMethodsData::~CSelectedInputMethodsData((CSelectedInputMethodsData *)v3);
    operator delete(v3);
    return v6;
  }
}
