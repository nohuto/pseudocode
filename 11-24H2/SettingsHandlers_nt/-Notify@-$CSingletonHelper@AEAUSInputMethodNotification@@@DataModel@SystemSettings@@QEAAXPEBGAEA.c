/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x1801455D8
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801450BC (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180145564 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18014566C (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x180144F10 (--$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@-$CSingletonHelper@AEAUSInputMethodNotif.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
    a1,
    (__int64)v3);
}
