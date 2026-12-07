/*
 * XREFs of HalpIommuDomainMapIdentityRange
 * Callers:
 *     IommuMapIdentityRange
 *     IommuMapIdentityRangeEx
 * Callees:
 *     HalpIommuFlushDomainTbs
 *     HalpIommuMapLogicalRange
 *     HalpIommuUnmapLogicalRange
 *     IommupHvMapDeviceIdentityRange
 */

__int64 __fastcall HalpIommuDomainMapIdentityRange(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  __int64 i; // rax
  unsigned __int64 v13; // r14
  __int64 j; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned int v17; // [rsp+30h] [rbp-48h]
  unsigned __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0LL;
  v7 = a2;
  result = 0LL;
  if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
  {
    v10 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v11 = v10 + 1;
        for ( i = *(_QWORD *)(a3 + 8 * v10); v11 < a4 && *(_QWORD *)(a3 + 8 * v11) == i + 1; i = *(_QWORD *)(a3 + 8 * v11++) )
        {
          ;
        }
        result = HalpIommuMapLogicalRange(
                   0LL,
                   *(_QWORD *)(a1 + 40),
                   v7,
                   *(_QWORD *)(a3 + 8 * v10) << 12,
                   (v11 - v10) << 12,
                   *(_QWORD *)(a3 + 8 * v10) << 12);
        v17 = result;
        if ( (int)result < 0 )
        {
          break;
        }
        v10 = v11;
        if ( v11 >= a4 )
        {
          return result;
        }
      }
      if ( v10 )
      {
        do
        {
          v13 = v4 + 1;
          for ( j = *(_QWORD *)(a3 + 8 * v4);
                v13 < a4 && *(_QWORD *)(a3 + 8 * v13) == j + 1;
                j = *(_QWORD *)(a3 + 8 * v13++) )
          {
            ;
          }
          v15 = *(_QWORD *)(a1 + 40);
          v16 = *(_QWORD *)(a3 + 8 * v4) << 12;
          v18 = v13 - v4;
          v19 = (v13 - v4) << 12;
          HalpIommuUnmapLogicalRange(v15, (unsigned __int64 *)&v19, v16);
          HalpIommuFlushDomainTbs(a1, v16, (v13 - v4) << 12);
          v4 = v13;
        }
        while ( v13 < v10 );
        return v17;
      }
    }
  }
  else
  {
    v18 = a4;
    return IommupHvMapDeviceIdentityRange(a1, a2, a3, &v18);
  }
  return result;
}
