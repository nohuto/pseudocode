/*
 * XREFs of IpFlcDeleteSubInterface @ 0x1C0088860
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0088C44 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)a1[1];
  v1[6] = *a1;
  IppDeleteSubInterface(v1);
  IppDereferenceSubInterface(v1);
  return 259LL;
}
