/*
 * XREFs of DCompositionProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 *     ?OnProcessDestruction@CProcessData@DirectComposition@@SAXPEAU_W32PROCESS@@@Z
 */

__int64 __fastcall DCompositionProcessCallout(struct _W32PROCESS *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (_BYTE)a2 )
  {
    return (unsigned int)DirectComposition::CProcessData::OnProcessCreation(a1, a2);
  }
  else
  {
    DirectComposition::CProcessData::OnProcessDestruction(a1, a2, a3);
  }
  return v3;
}
