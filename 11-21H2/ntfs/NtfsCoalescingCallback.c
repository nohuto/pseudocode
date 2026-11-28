/*
 * XREFs of NtfsCoalescingCallback @ 0x1C0067D40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C00281B0 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C00A4154 = 1;
    if ( !KeCancelTimer(&Timer) )
      return;
    goto LABEL_8;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
LABEL_8:
    NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
    return;
  }
  byte_1C00A4154 = 0;
  if ( _InterlockedExchange(&dword_1C00A4150, 0) == 1 )
  {
    qword_1C00A4598 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C00A3ED0;
    qword_1C00A4118 = (__int64)&xmmword_1C00A4120;
    xmmword_1C00A4120 = xmmword_1C0080130;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
