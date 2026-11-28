/*
 * XREFs of IdpDoesAddrMatchV6Subnet @ 0x1C01ACAB8
 * Callers:
 *     IdpEnumStateEntries @ 0x1C01ACC74 (IdpEnumStateEntries.c)
 *     IdpDoesAddrMatchPolicy @ 0x1C02740D0 (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpDoesAddrMatchV6Subnet(__int64 a1, _BYTE *a2)
{
  unsigned int v3; // r10d
  __int64 v4; // rbx
  int v6; // edx
  unsigned int v7; // r9d
  _BYTE *v8; // rcx

  v3 = 0;
  v4 = (unsigned __int8)a2[16] >> 3;
  v6 = (unsigned __int8)a2[16] % 8;
  v7 = 0;
  if ( (_DWORD)v4 )
  {
    v8 = a2;
    while ( v8[a1 - (_QWORD)a2] == *v8 )
    {
      ++v7;
      ++v8;
      if ( v7 >= (unsigned int)v4 )
        goto LABEL_5;
    }
    return 0LL;
  }
  else
  {
LABEL_5:
    if ( v6 )
    {
      LOBYTE(v3) = ((unsigned __int8)(-1 << (8 - v6)) & *(_BYTE *)(v4 + a1)) == ((unsigned __int8)(-1 << (8 - v6)) & a2[v4]);
      return v3;
    }
    else
    {
      return 1LL;
    }
  }
}
