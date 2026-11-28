/*
 * XREFs of Fl48MapAddress @ 0x1C0087BE0
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x1C00A2CF0 (Fl48pMapMulticastAddress.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  int *v1; // rax
  __int64 v3; // rcx
  unsigned int v4; // edx
  int v5; // r10d
  __int64 v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int *)a1[1];
  v3 = *a1;
  v4 = 1;
  v5 = *v1;
  LODWORD(v1) = *(_DWORD *)(v3 + 40);
  v6 = *(_QWORD *)(v3 + 48);
  v8 = v5;
  if ( ((unsigned __int8)v1 & 1) != 0 || (*(_DWORD *)(v6 + 156) & 8) != 0 )
  {
    a1[3] = 0LL;
  }
  else
  {
    a1[3] = *(_QWORD *)(v3 + 88);
    if ( *(_DWORD *)(v6 + 232) == 9 || (unsigned int)(*(_DWORD *)(v6 + 232) - 18) < 2 )
      return 0LL;
    if ( (v5 & 0xF0) == 0xE0 )
      return Fl48pMapMulticastAddress(a1[2], &v8);
    if ( v5 == -1 && !*(_DWORD *)(v6 + 232) )
    {
      v4 = 0;
      *(DL_EUI48 *)a1[2] = eui48_broadcast;
    }
  }
  return v4;
}
