/*
 * XREFs of ??1?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 *     _dynamic_atexit_destructor_for__g_pConnection___0
 * Callees:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 */

CInternalMilCmdConnection *__fastcall std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(
        CInternalMilCmdConnection **a1)
{
  CInternalMilCmdConnection *v1; // rcx
  CInternalMilCmdConnection *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CInternalMilCmdConnection::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
