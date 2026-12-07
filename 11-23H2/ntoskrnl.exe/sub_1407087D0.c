/*
 * XREFs of sub_1407087D0
 * Callers:
 *     sub_140708500
 *     sub_1407086B8
 *     sub_140A502F4
 *     sub_140A504DC
 * Callees:
 *     sub_140A4FFF0
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_1407087D0(void *a1, ULONG a2, int a3, PMDL *a4, _QWORD *a5)
{
  if ( a3 )
  {
    return WbMakeUserExecutablePagesKernelWritable(a1, a2, a4, a5);
  }
  else
  {
    return sub_140A4FFF0(a1, a2, a4, a5);
  }
}
