/*
 * XREFs of PciArbiter_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_Constructor(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  int v9; // edx

  if ( a4 >= 0x30u )
  {
    if ( (*(_BYTE *)(a1 + 728) & 4) == 0 )
    {
      return 3221225659LL;
    }
    if ( a2 > 7 )
    {
      return 3221225715LL;
    }
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( !v6 )
      {
LABEL_6:
        v7 = *(_QWORD *)(a1 + 680);
        goto LABEL_7;
      }
      v9 = v6 - 3;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          goto LABEL_6;
        }
        return 3221225715LL;
      }
      v7 = *(_QWORD *)(a1 + 696);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 688);
    }
LABEL_7:
    if ( v7 )
    {
      *(_QWORD *)(a5 + 8) = v7;
      *(_QWORD *)(a5 + 16) = PciArbiter_Reference;
      *(_QWORD *)(a5 + 24) = PciArbiter_Dereference;
      *(_QWORD *)(a5 + 32) = ArbArbiterHandler;
      *(_DWORD *)a5 = 48;
      *(_DWORD *)(a5 + 40) = 1;
      return 0LL;
    }
    return 3221225659LL;
  }
  return 3221225473LL;
}
