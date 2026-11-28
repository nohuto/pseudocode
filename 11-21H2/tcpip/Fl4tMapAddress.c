/*
 * XREFs of Fl4tMapAddress @ 0x1C01B7F00
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01B7FF0 (Fl4tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl4tMapAddress(__int64 a1)
{
  SCOPE_ID *v2; // r14
  ULONG v3; // ebx
  int IsEnabled; // eax
  __int64 v5; // rdi
  __int64 v6; // rbp
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(SCOPE_ID **)(a1 + 16);
  v3 = **(_DWORD **)(a1 + 8);
  IsEnabled = Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled();
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v6 = *(_QWORD *)a1 & -(__int64)(IsEnabled != 0);
  if ( (unsigned int)Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled() && (*(_DWORD *)(v6 + 40) & 1) != 0
    || (*(_DWORD *)(v5 + 156) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return 1LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 216);
  if ( (v3 & 0xF0) == 0xE0 || v3 == -1 )
    return Fl4tpMapNonUnicastAddress(*(_QWORD *)(a1 + 16), &v8, v5);
  if ( *(_DWORD *)(v5 + 1008) == 1 )
  {
    v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v5 + 984);
    v2[1].0 = scopeid_unspecified.0;
    v2[2].Value = v3;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 1008) != 2 )
      return 1LL;
    memmove(
      *(void **)(a1 + 16),
      (const void *)(*(unsigned __int8 *)(v5 + 994) + v5 + 1308),
      *(unsigned __int8 *)(v5 + 994));
  }
  return 0LL;
}
