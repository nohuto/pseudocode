/*
 * XREFs of ?GetClassID@CAutomationCM@@UEAAJPEAU_GUID@@@Z @ 0x1800F4010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutomationCM::GetClassID(CAutomationCM *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AutomationCM;
  return result;
}
