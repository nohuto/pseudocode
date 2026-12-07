/*
 * XREFs of DwmpResetPortConnection
 * Callers:
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 * Callees:
 *     ?ResetConnection@CApiPortClient@@QEAAXXZ
 */

// attributes: thunk
void __fastcall DwmpResetPortConnection(CApiPortClient *a1)
{
  CApiPortClient::ResetConnection(a1);
}
