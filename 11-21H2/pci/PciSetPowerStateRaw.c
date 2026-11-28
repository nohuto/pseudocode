/*
 * XREFs of PciSetPowerStateRaw @ 0x1C0005FE8
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, __int64 a2, __int64 a3, int a4, LARGE_INTEGER Interval)
{
  _DWORD *QuadPart; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v10; // r9
  int CapOffsetRaw; // eax
  unsigned int v12; // r12d
  int v14; // edi
  int i; // eax
  __int64 v16; // [rsp+20h] [rbp-20h]
  __int64 v17; // [rsp+20h] [rbp-20h]
  __int64 v18; // [rsp+20h] [rbp-20h]
  char v19; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v20[3]; // [rsp+31h] [rbp-Fh] BYREF
  unsigned __int8 v21[12]; // [rsp+34h] [rbp-Ch] BYREF

  QuadPart = (_DWORD *)Interval.QuadPart;
  v19 = 0;
  *(_WORD *)v21 = 0;
  v7 = a3;
  v20[0] = 0;
  v8 = a2;
  if ( Interval.QuadPart )
    *(_DWORD *)Interval.QuadPart = 0;
  PciReadConfigRaw(a1, a2, a3, &v19, 11, 1);
  LODWORD(v16) = 10;
  PciReadConfigRaw(a1, v8, v7, v20, v16, 1);
  if ( v19 == 6 && !v20[0] )
    return 3221225488LL;
  LOBYTE(v10) = 1;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, v8, v7, v10);
  if ( !CapOffsetRaw )
    return 3221225488LL;
  v12 = CapOffsetRaw + 4;
  LODWORD(v17) = CapOffsetRaw + 4;
  PciReadConfigRaw(a1, v8, v7, v21, v17, 2);
  if ( QuadPart )
    *QuadPart = (v21[0] & 3) + 1;
  if ( (v21[0] & 3) == a4 - 1 )
    return 0LL;
  if ( !KeGetCurrentIrql() )
  {
    *(_WORD *)v21 ^= (v21[0] ^ (unsigned __int8)(a4 - 1)) & 3;
    PciWriteConfigRaw(a1, v8, v7, v21, v12, 2u);
    if ( a4 != 4 )
    {
      v14 = 100;
      for ( i = 10000; ; i = 1000 )
      {
        Interval.QuadPart = (unsigned int)(-10 * i);
        Interval.QuadPart -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, &Interval);
        LODWORD(v18) = v12;
        PciReadConfigRaw(a1, v8, v7, v21, v18, 2);
        if ( (v21[0] & 3) == a4 - 1 )
          break;
        if ( !--v14 )
          return 3221225488LL;
      }
    }
    return 0LL;
  }
  return 3221225688LL;
}
