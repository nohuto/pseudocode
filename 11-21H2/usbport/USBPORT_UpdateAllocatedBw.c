/*
 * XREFs of USBPORT_UpdateAllocatedBw @ 0x1C002AAF4
 * Callers:
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C0027758 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_FreeBandwidthUSB11 @ 0x1C0027FE4 (USBPORT_FreeBandwidthUSB11.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_UpdateAllocatedBw(__int64 a1)
{
  int *v1; // rbx
  unsigned int v2; // edx
  _DWORD *v3; // r8
  _DWORD *v4; // r9
  unsigned int v5; // ecx
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = v1[290];
  v3 = v1 + 291;
  v4 = v1 + 291;
  v5 = 0;
  v6 = 32LL;
  v7 = 32LL;
  do
  {
    v8 = v2 - *v4++;
    if ( v8 <= v5 )
      v8 = v5;
    v5 = v8;
    --v7;
  }
  while ( v7 );
  v1[281] = v8;
  v9 = v2;
  do
  {
    result = v2 - *v3++;
    if ( (unsigned int)result >= v9 )
      result = v9;
    v9 = result;
    --v6;
  }
  while ( v6 );
  if ( (_DWORD)result == v2 )
    v9 = 0;
  v1[280] = v9;
  return result;
}
