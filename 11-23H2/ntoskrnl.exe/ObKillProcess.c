/*
 * XREFs of ObKillProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     ExpFreeHandleTable
 *     ExpRemoveHandleTable
 *     ExSweepHandleTable
 *     IoSetThreadHardErrorMode
 */

void __fastcall ObKillProcess(_KPROCESS *a1)
{
  _QWORD *v1; // rdi
  BOOLEAN v3; // bl

  v1 = (_QWORD *)a1[1].Affinity.StaticBitmap[28];
  if ( v1 )
  {
    v3 = IoSetThreadHardErrorMode(0);
    ExSweepHandleTable(a1, (__int64)v1, 0);
    IoSetThreadHardErrorMode(v3);
    a1[1].Affinity.StaticBitmap[28] = 0LL;
    ExpRemoveHandleTable((__int64)v1);
    ExpFreeHandleTable(v1);
  }
}
