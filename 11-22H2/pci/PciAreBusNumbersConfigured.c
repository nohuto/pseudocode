/*
 * XREFs of PciAreBusNumbersConfigured @ 0x1C006A0A8
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciAreBusNumbersConfigured(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v4; // r14d
  int v6; // ecx
  ULONG v7; // ebx
  int v8; // esi
  ULONG v9; // edi

  v4 = *(_DWORD *)(a1 + 292);
  if ( a2 == (_BYTE)v4 && a3 > a2 && a4 >= a3 )
  {
    v6 = *(unsigned __int8 *)(a1 + 296);
    if ( a4 <= (unsigned __int8)v6 )
      return 1;
    if ( !*(_QWORD *)(a1 + 144) && (PciSystemWideHackFlags & 2) != 0 )
    {
      v7 = v6 + 1;
      v8 = a4;
      v9 = a4 - v6;
      RtlAreBitsClear((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v6 + 1, v9);
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v7, v9);
      *(_DWORD *)(a1 + 296) = v8 | ((unsigned __int16)(v4 >> 8) << 8);
      return 1;
    }
  }
  return 0;
}
