/*
 * XREFs of sub_1800EDB14 @ 0x1800EDB14
 * Callers:
 *     sub_1800EDAEC @ 0x1800EDAEC (sub_1800EDAEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EDB14(char a1)
{
  char v1; // si
  int v2; // ebx
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  ULONG v6; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  if ( (a1 & 1) != 0 )
  {
    v2 = (a1 & 2) << 7;
    if ( (a1 & 4) != 0 )
    {
      v4 = 0;
      LODWORD(v5) = 4;
      if ( NtQueryWnfStateData(&stru_1802CA088, 0LL, 0LL, &v6, &v4, (PULONG)&v5) >= 0 && (_DWORD)v5 == 4 && v4 )
        v2 |= v4;
      v1 = 1;
    }
  }
  else
  {
    v2 = 1;
  }
  LODWORD(v5) = v2;
  BYTE4(v5) = v1;
  return v5;
}
