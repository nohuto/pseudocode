/*
 * XREFs of DSA_DeleteItem @ 0x1803FF530
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802C4AC0 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FB1C0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     _DSA_MaybeShrink @ 0x1803FF138 (_DSA_MaybeShrink.c)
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
