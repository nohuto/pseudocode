/*
 * XREFs of PciClearAerStatus @ 0x1C00107C0
 * Callers:
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciClearAerStatus(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rbx

  if ( a1 )
  {
    result = *(_QWORD *)(a1 + 200);
    if ( *(_WORD *)(result + 112) )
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
      result = PciWriteDeviceConfig(
                 *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
                 (unsigned __int8 *)(a2 + 16),
                 (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 112LL) + 16,
                 4u);
      *(_DWORD *)(a2 + 16) = 0;
    }
  }
  return result;
}
