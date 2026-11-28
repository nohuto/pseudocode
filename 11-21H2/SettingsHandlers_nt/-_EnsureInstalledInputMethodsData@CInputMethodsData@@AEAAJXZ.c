/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F59F8
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E9340 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F4FBC (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5638 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5794 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(
        CInputMethodsData *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  int v3; // edi
  CSelectedInputMethodsData *v4; // rax
  CSelectedInputMethodsData *v5; // rbx
  LPCWCH v6; // r8
  CSelectedInputMethodsData *v7; // rbp
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( !Block )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
      (unsigned __int16 **)pv,
      a3);
    v4 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( !v4 )
      goto LABEL_11;
    v6 = lpString1;
    *(_BYTE *)v4 = 1;
    *((_QWORD *)v4 + 130) = 0LL;
    *((_QWORD *)v4 + 131) = 0LL;
    *((_QWORD *)v4 + 132) = 0LL;
    _o_wcscpy_s((char *)v4 + 2, 261LL, v6);
    *((_WORD *)v5 + 262) = 0;
    if ( pv[0] )
      _o_wcscpy_s((char *)v5 + 524, 256LL, pv[0]);
    if ( v5 )
    {
      v3 = CSelectedInputMethodsData::Initialize(v5);
      if ( v3 < 0 )
      {
        CSelectedInputMethodsData::~CSelectedInputMethodsData(v5);
        operator delete(v5);
      }
      else
      {
        v7 = Block;
        Block = 0LL;
        if ( v7 )
        {
          CSelectedInputMethodsData::~CSelectedInputMethodsData(v7);
          operator delete(v7);
        }
        Block = v5;
      }
    }
    else
    {
LABEL_11:
      v3 = -2147024882;
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v3;
}
