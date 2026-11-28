/*
 * XREFs of PciArbiter_UnpackRequirement @ 0x1C005A880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_UnpackRequirement(
        __int64 a1,
        ULONGLONG *a2,
        ULONGLONG *a3,
        ULONGLONG *a4,
        PULONGLONG Alignment)
{
  ULONGLONG v8; // rax

  if ( *(_BYTE *)(a1 + 1) == 6 )
  {
    *a2 = *(_QWORD *)(a1 + 16);
    *a3 = *(_QWORD *)(a1 + 24);
    *a4 = *(unsigned int *)(a1 + 8);
    v8 = *(unsigned int *)(a1 + 12);
    *Alignment = v8;
  }
  else
  {
    *a4 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a1, Alignment, a2, a3);
    v8 = *Alignment;
  }
  if ( !v8 )
    *Alignment = 1LL;
  if ( *(_BYTE *)(a1 + 1) != 3 || (*(_BYTE *)(a1 + 4) & 0x10) == 0 || *a3 <= 0xFFFFFF )
    return 0LL;
  if ( *a2 <= 0xFFFFFF )
  {
    *a3 = 0xFFFFFFLL;
    return 0LL;
  }
  return 3221225473LL;
}
