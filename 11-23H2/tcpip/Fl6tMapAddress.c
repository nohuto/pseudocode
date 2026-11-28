/*
 * XREFs of Fl6tMapAddress @ 0x1C01C3F90
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3B10 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C018DCF0 (IN6_IS_ADDR_TEREDO.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01C4100 (Fl6tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  SCOPE_ID *v2; // r10
  __int64 v3; // r11
  int v5; // r8d
  __int64 v6; // r10
  __int64 v7; // r11
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v8; // r11
  ULONG v9; // eax

  v1 = a1[1];
  v2 = (SCOPE_ID *)a1[2];
  v3 = *(_QWORD *)(*a1 + 48LL);
  if ( (*(_DWORD *)(*a1 + 40LL) & 1) != 0 || (*(_DWORD *)(v3 + 156) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(v3 + 224);
  if ( *(_BYTE *)v1 == 0xFF )
    return Fl6tpMapNonUnicastAddress(v2, v1, v3);
  switch ( *(_DWORD *)(v3 + 1016) )
  {
    case 1:
      goto LABEL_11;
    case 2:
      memmove(v2, (const void *)(*(unsigned __int8 *)(v3 + 1002) + v3 + 1316), *(unsigned __int8 *)(v3 + 1002));
      return 0LL;
    case 0xB:
      if ( *(_WORD *)v1 != in6addr_6to4prefix.u.Word[0] )
        return 1LL;
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 992);
      v2[1].0 = scopeid_unspecified.0;
      v9 = *(_DWORD *)(v1 + 2);
      goto LABEL_17;
    case 0xD:
      if ( !IN6_IS_ADDR_ISATAP(v1) )
        return 1LL;
      v2->0 = v8[248];
      v2[1].0 = scopeid_unspecified.0;
      v9 = *(_DWORD *)(v1 + 12);
LABEL_17:
      v2[2].Value = v9;
      return 0LL;
    case 0xE:
      if ( IN6_IS_ADDR_TEREDO((_DWORD *)v1) && v5 == *(_DWORD *)(v7 + 1326) )
      {
        *(_DWORD *)v6 = 0;
        *(_WORD *)(v6 + 4) = 0;
        *(_DWORD *)(v6 + 14) = 0;
        *(_QWORD *)(v6 + 18) = 0LL;
        *(_DWORD *)(v6 + 26) = 0;
        *(_QWORD *)(v6 + 6) = *(_QWORD *)(v1 + 8);
        return 0LL;
      }
      break;
    case 0xF:
LABEL_11:
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 992);
      v2[1].0 = scopeid_unspecified.0;
      *(_OWORD *)&v2[2].0 = *(_OWORD *)v1;
      return 0LL;
  }
  return 1LL;
}
