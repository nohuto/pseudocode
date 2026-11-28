/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C0002B2C
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0172C98 (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0003250 (IppNotifyNeighborChange.c)
 */

__int64 __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  bool *v4; // r9
  bool v5; // al
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  v4 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *(_BYTE *)(a1 + 69) |= 0x80u;
    *v4 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_5;
  }
  result = *(_QWORD *)(a1 + 8);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)result + 20LL), 1u);
  *(_BYTE *)(a1 + 69) &= ~0x40u;
LABEL_5:
  if ( *(char *)(a1 + 69) < 0 )
  {
    v5 = *v4;
    v7[1] = a1 + 68;
    v7[0] = 1LL;
    v8 = 1;
    v9 = 9;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))IppNotifyNeighborChange)(
               a1,
               0LL,
               v7,
               3 - (unsigned int)v5);
    *(_BYTE *)(a1 + 69) &= ~0x80u;
  }
  return result;
}
