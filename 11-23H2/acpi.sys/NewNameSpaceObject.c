/*
 * XREFs of NewNameSpaceObject
 * Callers:
 *     AMLIAddNamespaceOverride
 *     CreateNameSpaceObject
 *     InitializeNativeNamespace
 * Callees:
 *     HeapAlloc
 *     memset
 */

_QWORD *__fastcall NewNameSpaceObject(void *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx

  v1 = HeapAlloc(a1, 0x4F534E48u, 0xA0uLL);
  v2 = v1;
  if ( v1 )
  {
    memset(v1, 0, 0xA0uLL);
    v2[18] = 0LL;
    v2[19] = -1LL;
    v2[4] = v2 + 3;
    v2[3] = v2 + 3;
    *((_DWORD *)v2 + 28) = 2;
    *((_DWORD *)v2 + 32) = 1;
    v2[15] = v2;
  }
  return v2;
}
