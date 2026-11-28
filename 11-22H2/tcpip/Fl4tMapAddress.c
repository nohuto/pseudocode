/*
 * XREFs of Fl4tMapAddress @ 0x1C01C2950
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01C2A10 (Fl4tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl4tMapAddress(__int64 a1)
{
  SCOPE_ID *v1; // r10
  ULONG v2; // edx
  __int64 v3; // r9
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SCOPE_ID **)(a1 + 16);
  v2 = **(_DWORD **)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) != 0 || (*(_DWORD *)(v3 + 156) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 224);
    if ( (v2 & 0xF0) == 0xE0 || v2 == -1 )
      return Fl4tpMapNonUnicastAddress(v1, &v5, v3);
    if ( *(_DWORD *)(v3 + 1016) == 1 )
    {
      v1->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 992);
      v1[1].0 = scopeid_unspecified.0;
      v1[2].Value = v2;
      return 0LL;
    }
    if ( *(_DWORD *)(v3 + 1016) == 2 )
    {
      memmove(v1, (const void *)(*(unsigned __int8 *)(v3 + 1002) + v3 + 1316), *(unsigned __int8 *)(v3 + 1002));
      return 0LL;
    }
  }
  return 1LL;
}
