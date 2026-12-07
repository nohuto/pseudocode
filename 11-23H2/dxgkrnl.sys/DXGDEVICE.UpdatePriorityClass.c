/*
 * XREFs of ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N@Z
 * Callers:
 *     DXGDEVICE_UpdatePriorityClass
 * Callees:
 *     ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N@Z
 */

void __fastcall DXGDEVICE::UpdatePriorityClass(DXGDEVICE *this, unsigned __int8 a2)
{
  unsigned int *v2; // rdi
  unsigned int *i; // rbx

  v2 = (unsigned int *)((char *)this + 496);
  for ( i = (unsigned int *)*((_QWORD *)this + 62); i != v2 && i; i = *(unsigned int **)i )
  {
    DXGCONTEXT::SetSchedulingPriority((DXGCONTEXT *)i, i[108], a2);
  }
}
