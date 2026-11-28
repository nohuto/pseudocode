/*
 * XREFs of PciIommuBusInterface_DisableSvmCapabilities @ 0x1C0072530
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDisableSvm @ 0x1C0025494 (ExpressDisableSvm.c)
 */

__int64 __fastcall PciIommuBusInterface_DisableSvmCapabilities(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // edx
  ULONG_PTR v5; // rbx

  if ( !a1 )
    return 3221225485LL;
  v4 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  if ( (((unsigned __int8)v4 ^ (unsigned __int8)(v4 >> 1)) & 2) != 0
    || (v4 & 1) == 0
    || !a1[8]
    || ((unsigned __int8)v4 & (unsigned __int8)~a1[12] & 7) != 0 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v5 + 320) = 0LL;
  *(_QWORD *)(v5 + 328) = 0LL;
  ExpressDisableSvm(v5, (*a2 & 2) == 0);
  *(_DWORD *)(v5 + 96) &= 0xFFFFFFF3;
  return 0LL;
}
