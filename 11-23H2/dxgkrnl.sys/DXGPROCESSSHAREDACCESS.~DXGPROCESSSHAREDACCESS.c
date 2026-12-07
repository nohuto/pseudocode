/*
 * XREFs of ??1DXGPROCESSSHAREDACCESS@@QEAA@XZ
 * Callers:
 *     ??1DXGSHAREDRESOURCEACCESS@@QEAA@XZ
 *     ??_GDXGPROCESSSHAREDACCESS@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGPROCESSSHAREDACCESS::~DXGPROCESSSHAREDACCESS(DXGPROCESSSHAREDACCESS *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
