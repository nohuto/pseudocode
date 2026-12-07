/*
 * XREFs of ?ndisBindBuilderCleanup@@YAXXZ
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 *     ?ndisBindInitialize@@YAJXZ
 * Callees:
 *     ??1NdisBindBuilderGlobal@@QEAA@XZ
 */

void ndisBindBuilderCleanup(void)
{
  PVOID v0; // rbx

  v0 = qword_1C00F5730;
  if ( qword_1C00F5730 )
  {
    NdisBindBuilderGlobal::~NdisBindBuilderGlobal((NdisBindBuilderGlobal *)qword_1C00F5730);
    ExFreePoolWithTag(v0, 'GBDN');
    qword_1C00F5730 = 0LL;
  }
}
