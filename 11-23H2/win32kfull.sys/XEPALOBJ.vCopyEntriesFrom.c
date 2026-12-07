/*
 * XREFs of ?vCopyEntriesFrom@XEPALOBJ@@QEAAXV1@@Z
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     memmove
 */

void *__fastcall XEPALOBJ::vCopyEntriesFrom(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  const void *v4; // rdx
  unsigned int v5; // eax
  void *v6; // rcx

  v2 = *(unsigned int *)(a2 + 28);
  v3 = *a1;
  v4 = *(const void **)(a2 + 112);
  v5 = *(_DWORD *)(v3 + 28);
  v6 = *(void **)(v3 + 112);
  if ( (unsigned int)v2 >= v5 )
  {
    v2 = v5;
  }
  return memmove(v6, v4, 4 * v2);
}
