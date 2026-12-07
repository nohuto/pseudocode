/*
 * XREFs of ?OnProcessDestruction@CProcessData@DirectComposition@@SAXPEAU_W32PROCESS@@@Z
 * Callers:
 *     DCompositionProcessCallout
 * Callees:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall DirectComposition::CProcessData::OnProcessDestruction(struct _W32PROCESS *a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx

  v3 = (char *)*((_QWORD *)a1 + 32);
  if ( v3 )
  {
    DirectComposition::CProcessData::~CProcessData(*((DirectComposition::CProcessData **)a1 + 32), a2, a3);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    *((_QWORD *)a1 + 32) = 0LL;
  }
}
