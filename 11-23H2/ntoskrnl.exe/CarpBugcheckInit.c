/*
 * XREFs of CarpBugcheckInit
 * Callers:
 *     CarInit
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 */

BOOLEAN CarpBugcheckInit()
{
  dword_140C3500C = CarTipTag;
  dword_140C35010 = CarTriageContext;
  dword_140C35008 = (unsigned __int16)NtBuildNumber;
  CarViolationSnapshot = 1;
  dword_140C34FE4 = 128;
  qword_140C35014 = CarRuleClasses;
  CarBugCheckCallback.State = 0;
  return KeRegisterBugCheckReasonCallback(
           &CarBugCheckCallback,
           (PKBUGCHECK_REASON_CALLBACK_ROUTINE)CarpSecondaryDataCallback,
           KbCallbackSecondaryDumpData,
           &CarComponentName);
}
