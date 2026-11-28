/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C0182AA0
 * Callers:
 *     IppUpdateNeighbor @ 0x1C001C9EC (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0181398 (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 */

char __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  char *v3; // rbx
  bool *v5; // r8
  __int64 v6; // rax
  bool v7; // cf
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v3 = (char *)(a1 + 69);
  if ( a2 )
    *v3 |= 4u;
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
  v6 = *(_QWORD *)(a1 + 8);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v6 + 20LL), 1u);
  *v3 &= ~0x40u;
LABEL_7:
  if ( *v3 < 0 )
  {
    v7 = *v5;
    v9[1] = a1 + 68;
    v9[0] = 1LL;
    v10 = 1;
    v11 = 9;
    LOBYTE(v6) = IppNotifyNeighborChange(a1, 0, (__int64)v9, 3 - v7);
    *v3 &= ~0x80u;
  }
  return v6;
}
