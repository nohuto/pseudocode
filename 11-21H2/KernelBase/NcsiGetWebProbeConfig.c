/*
 * XREFs of NcsiGetWebProbeConfig @ 0x180168E50
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void *__fastcall NcsiGetWebProbeConfig(_DWORD *a1, _DWORD *a2, void *a3, void *a4)
{
  void *result; // rax

  *a1 = 0;
  result = a3;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    result = memset_0(a3, 0, 0x61AuLL);
  if ( a4 )
    return memset_0(a4, 0, 0x61AuLL);
  return result;
}
