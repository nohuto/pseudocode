/*
 * XREFs of Fl6tMapAddress @ 0x1C01B86C0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AAF04 (IN6_IS_ADDR_ISATAP.c)
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C017F3C8 (IN6_IS_ADDR_TEREDO.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01B8870 (Fl6tpMapNonUnicastAddress.c)
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  __int64 v1; // rsi
  _DWORD *v3; // rbx
  int IsEnabled; // eax
  __int64 v5; // rdi
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // r9d
  _BYTE *v10; // rdx
  int v11; // r8d
  int v12; // eax

  v1 = a1[1];
  v3 = (_DWORD *)a1[2];
  IsEnabled = Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled();
  v5 = *(_QWORD *)(*a1 + 48LL);
  v6 = *a1 & -(__int64)(IsEnabled != 0);
  v7 = Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled();
  v8 = 1;
  if ( v7 && (*(_DWORD *)(v6 + 40) & 1) != 0 || (*(_DWORD *)(v5 + 156) & 8) != 0 )
  {
    a1[3] = 0LL;
    return v8;
  }
  a1[3] = *(_QWORD *)(v5 + 216);
  v10 = (_BYTE *)a1[1];
  if ( *v10 == 0xFF )
    return Fl6tpMapNonUnicastAddress(a1[2], v10, v5, 1LL);
  if ( *(_DWORD *)(v5 + 1008) != 1 )
  {
    switch ( *(_DWORD *)(v5 + 1008) )
    {
      case 2:
        memmove(v3, (const void *)(*(unsigned __int8 *)(v5 + 994) + v5 + 1308), *(unsigned __int8 *)(v5 + 994));
        return 0LL;
      case 0xB:
        if ( *(_WORD *)v1 != in6addr_6to4prefix.u.Word[0] )
          return v8;
        *v3 = *(_DWORD *)(v5 + 984);
        v3[1] = scopeid_unspecified.0;
        v12 = *(_DWORD *)(v1 + 2);
        break;
      case 0xD:
        if ( !IN6_IS_ADDR_ISATAP(v1) )
          return v8;
        *v3 = *(_DWORD *)(v5 + 984);
        v3[1] = scopeid_unspecified.0;
        v12 = *(_DWORD *)(v1 + 12);
        break;
      case 0xE:
        if ( !IN6_IS_ADDR_TEREDO((_DWORD *)v1) || v11 != *(_DWORD *)(v5 + 1318) )
          return v8;
        *v3 = 0;
        *((_WORD *)v3 + 2) = 0;
        *(_DWORD *)((char *)v3 + 14) = 0;
        *(_QWORD *)((char *)v3 + 18) = 0LL;
        *(_DWORD *)((char *)v3 + 26) = 0;
        *(_QWORD *)((char *)v3 + 6) = *(_QWORD *)(v1 + 8);
        return 0LL;
      case 0xF:
        goto LABEL_14;
      default:
        return v8;
    }
    v3[2] = v12;
    return 0LL;
  }
LABEL_14:
  *v3 = *(_DWORD *)(v5 + 984);
  v3[1] = scopeid_unspecified.0;
  *(_OWORD *)(v3 + 2) = *(_OWORD *)v1;
  return 0LL;
}
