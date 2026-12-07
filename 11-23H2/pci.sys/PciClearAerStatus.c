/*
 * XREFs of PciClearAerStatus
 * Callers:
 *     PciRpRcecHandleAerInterrupt
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciClearAerStatus(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rbx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 200);
    if ( *(_WORD *)(v2 + 112) )
    {
      v5 = (_DWORD *)(a2 + 4);
      *(_DWORD *)(a2 + 4) = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
        (unsigned __int8 *)(a2 + 4),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 112LL) + 4,
        4u);
      *v5 = 0;
      *(_DWORD *)(a2 + 16) = -1;
      LODWORD(v2) = PciWriteDeviceConfig(
                      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
                      (unsigned __int8 *)(a2 + 16),
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 112LL) + 16,
                      4u);
      *(_DWORD *)(a2 + 16) = 0;
    }
  }
  return v2;
}
