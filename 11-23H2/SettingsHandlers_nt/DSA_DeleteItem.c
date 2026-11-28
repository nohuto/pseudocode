/*
 * XREFs of DSA_DeleteItem @ 0x180221B80
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180218060 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_MaybeShrink @ 0x180221A68 (_DSA_MaybeShrink.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // ecx

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= v3 )
    return 0;
  if ( i < v3 - 1 )
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  --*(_DWORD *)hdsa;
  DSA_MaybeShrink((__int64)hdsa);
  return 1;
}
