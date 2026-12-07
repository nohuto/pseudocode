/*
 * XREFs of ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$4
 * Callees:
 *     ?_Delete@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::unique_ptr<ControllerDetector>::~unique_ptr<ControllerDetector>(ControllerDetector **a1)
{
  return std::unique_ptr<ControllerDetector>::_Delete(a1);
}
