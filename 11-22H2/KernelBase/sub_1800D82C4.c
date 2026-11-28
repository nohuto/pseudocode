/*
 * XREFs of sub_1800D82C4 @ 0x1800D82C4
 * Callers:
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 *     sub_1800BC3F4 @ 0x1800BC3F4 (sub_1800BC3F4.c)
 *     sub_1800D836C @ 0x1800D836C (sub_1800D836C.c)
 *     sub_1800E6954 @ 0x1800E6954 (sub_1800E6954.c)
 * Callees:
 *     sub_1800D833C @ 0x1800D833C (sub_1800D833C.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

__int64 __fastcall sub_1800D82C4(_QWORD *a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1800D833C(*a1);
    return j_AppXFreeMemory_0(v1);
  }
  return result;
}
