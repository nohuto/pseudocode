/*
 * XREFs of PciPopulateMsiRequirements
 * Callers:
 *     PciBuildRequirementsList
 * Callees:
 *     PciGetMessagePolicy
 */

void __fastcall PciPopulateMsiRequirements(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  int v5; // esi
  int v8; // ecx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  char v11; // [rsp+80h] [rbp+8h] BYREF
  char v12; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0;
  v8 = *(_DWORD *)(a1 + 1040) - 2;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      goto LABEL_3;
    }
    v11 = 1;
    v9 = 0;
    v12 = 0;
    if ( !a2 )
    {
LABEL_14:
      v5 = a2;
      goto LABEL_3;
    }
    v10 = a3 + 18;
    while ( 1 )
    {
      *(_OWORD *)(v10 - 18) = *(_OWORD *)(a1 + 1048);
      *(_OWORD *)(v10 - 2) = *(_OWORD *)(a1 + 1064);
      if ( !v11 )
      {
        goto LABEL_11;
      }
      if ( a2 != 1 )
      {
        break;
      }
LABEL_13:
      v10 += 32LL;
      if ( ++v9 >= a2 )
      {
        goto LABEL_14;
      }
    }
    if ( (int)PciGetMessagePolicy(
                a1,
                a2,
                v9,
                &v12,
                &v11,
                (_WORD *)(v10 - 2),
                (_DWORD *)(v10 + 2),
                (__int16 *)v10,
                (_QWORD *)(v10 + 6)) >= 0 )
    {
      *(_WORD *)(v10 - 14) |= 4u;
    }
LABEL_11:
    if ( a2 > 1 )
    {
      *(_BYTE *)(v10 - 18) &= ~1u;
    }
    goto LABEL_13;
  }
  v5 = 1;
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 1048);
  *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 1064);
  *(_DWORD *)(a3 + 8) = ~a2;
LABEL_3:
  *a4 = v5;
}
