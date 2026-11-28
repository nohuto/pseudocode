/*
 * XREFs of ?get_Description@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801712E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_Description(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_KeyRecorder_Description",
           a2,
           a3);
}
