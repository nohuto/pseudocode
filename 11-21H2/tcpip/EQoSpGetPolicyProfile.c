/*
 * XREFs of EQoSpGetPolicyProfile @ 0x1C0241B4C
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1C0241D24 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpGetPolicyProfile(_DWORD *a1, __int16 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // r11d
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( v3 )
  {
    v4 = a1[2];
    v5 = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL);
    while ( (int)v3 - (int)v2 <= v4 )
    {
      if ( *(_WORD *)v3 == a2 )
        return v5;
      v6 = *(_QWORD *)(v3 + 8);
      if ( !v6 )
        break;
      v3 = v6 + v2;
      v5 = v6 + v2;
      if ( !(v6 + v2) )
        return v3;
    }
    return 0LL;
  }
  return v3;
}
