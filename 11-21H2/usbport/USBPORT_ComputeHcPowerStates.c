/*
 * XREFs of USBPORT_ComputeHcPowerStates @ 0x1C003624C
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_ComputeHcPowerStates(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  int v4; // ecx
  _DWORD *v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rdx
  __int64 v8; // r10
  __int64 result; // rax

  v3 = *(int *)(a2 + 44);
  v4 = 2;
  v5 = (_DWORD *)(a3 + 8);
  v6 = 2LL;
  v7 = (_DWORD *)(a2 + 24);
  v8 = 5LL;
  do
  {
    *(v5 - 2) = v4;
    *(v5 - 1) = *v7;
    if ( v6 > v3 )
    {
      if ( v4 == 6 )
        result = 1LL;
      else
        result = (unsigned int)((*v7 & 0xFFFFFFFB) != 0) + 1;
    }
    else
    {
      result = *v7 == 0;
    }
    *v5 = result;
    ++v4;
    v5 += 3;
    ++v7;
    ++v6;
    --v8;
  }
  while ( v8 );
  return result;
}
