/*
 * XREFs of _dynamic_atexit_destructor_for__g_pConnection___0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAA@XZ
 */

CInternalMilCmdConnection *dynamic_atexit_destructor_for__g_pConnection___0()
{
  return std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(&g_pConnection);
}
