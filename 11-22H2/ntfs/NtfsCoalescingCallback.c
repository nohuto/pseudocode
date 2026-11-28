/*
 * XREFs of NtfsCoalescingCallback @ 0x1C003E240
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0028C60 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C00A813C = 1;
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
  byte_1C00A813C = 0;
  if ( _InterlockedExchange(&dword_1C00A8138, 0) == 1 )
  {
    qword_1C00A8580 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C00A7EB0;
    qword_1C00A8100 = (__int64)&xmmword_1C00A8108;
    xmmword_1C00A8108 = xmmword_1C0083838;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
