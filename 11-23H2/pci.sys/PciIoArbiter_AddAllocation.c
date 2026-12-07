/*
 * XREFs of PciIoArbiter_AddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbAddAllocation
 */

char __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int64 v3; // rax
  __int128 v6; // xmm1
  __int16 v7; // dx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  _OWORD v13[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h]

  v2 = *(_OWORD *)(a2 + 16);
  LOBYTE(v3) = *(_BYTE *)(a2 + 72) & 0xC;
  v13[0] = *(_OWORD *)a2;
  v13[1] = v2;
  v6 = *(_OWORD *)(a2 + 48);
  v13[2] = *(_OWORD *)(a2 + 32);
  v13[3] = v6;
  v14 = *(_OWORD *)(a2 + 64);
  if ( (_BYTE)v3 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_QWORD *)&v13[0];
    while ( v9 < v8 && v9 < 0xFFFF )
    {
      if ( v8 - v9 < 0xFF )
      {
        *((_QWORD *)&v13[0] + 1) = v8;
      }
      else
      {
        *((_QWORD *)&v13[0] + 1) = v9 + 255;
      }
      LOBYTE(v3) = ArbAddAllocation(a1, (__int64)v13);
      v8 = *(_QWORD *)(a2 + 8);
      v9 = *(_QWORD *)&v13[0] + 1024LL;
      *(_QWORD *)&v13[0] += 1024LL;
    }
  }
  else
  {
    ArbAddAllocation(a1, a2);
    v3 = *(_QWORD *)(a2 + 40);
    v7 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 4LL);
    if ( (v7 & 0xC) != 0 )
    {
      if ( (v7 & 0x20) == 0 )
      {
        BYTE2(v14) |= 0x10u;
      }
      LOWORD(v3) = -(v7 & 4);
      v10 = (-(__int64)((v7 & 4) != 0) & 0xFFFFFFFFFFFFF400uLL) + 4096;
      while ( 1 )
      {
        v11 = v10 + *(_QWORD *)&v13[0];
        *(_QWORD *)&v13[0] = v11;
        if ( v11 > 0xFFFF )
        {
          break;
        }
        *((_QWORD *)&v13[0] + 1) = v11 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v3) = ArbAddAllocation(a1, (__int64)v13);
      }
    }
  }
  return v3;
}
