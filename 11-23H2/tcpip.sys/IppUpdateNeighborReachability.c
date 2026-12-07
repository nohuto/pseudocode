/*
 * XREFs of IppUpdateNeighborReachability
 * Callers:
 *     IppConfirmNeighborReachability
 *     IppResolveNeighbor
 *     IppUpdateNeighbor
 * Callees:
 *     IppNotifyNeighborChange
 */

void __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  char *v3; // rbx
  bool *v5; // r8
  bool v6; // cf
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  v3 = (char *)(a1 + 69);
  if ( a2 )
  {
    *v3 |= 4u;
  }
  v5 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *v3 |= 0x80u;
    *v5 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_7;
  }
  _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
  *v3 &= ~0x40u;
LABEL_7:
  if ( *v3 < 0 )
  {
    v6 = *v5;
    v7[1] = a1 + 68;
    v7[0] = 1LL;
    v8 = 1;
    v9 = 9;
    IppNotifyNeighborChange(a1, 0, (__int64)v7, 3 - v6);
    *v3 &= ~0x80u;
  }
}
