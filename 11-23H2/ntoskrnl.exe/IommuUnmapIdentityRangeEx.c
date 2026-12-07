/*
 * XREFs of IommuUnmapIdentityRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainUnmapIdentityRange
 *     HalpIommuDomainUnmapLogicalRange
 *     IommupProcessPhysicalAddress
 */

__int64 __fastcall IommuUnmapIdentityRangeEx(ULONG_PTR a1, __int64 a2)
{
  int v3; // r8d
  int v4; // r8d
  __int64 result; // rax
  __int64 v6; // r9
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // r14
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v3 = *(_DWORD *)(a1 + 8);
  LOBYTE(v13) = 0;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 0LL;
    }
    if ( v4 != 2 )
    {
      return 3221225711LL;
    }
  }
  if ( (int)IommupProcessPhysicalAddress(a2, &v15, &v13, &v12, &v14) < 0 )
  {
    return 3221225712LL;
  }
  v7 = v15;
  v8 = v15 >> 12;
  if ( (_BYTE)v13 )
  {
    result = HalpIommuDomainFreeLogicalAddressRange(a1, v14);
    if ( (int)result >= 0 )
    {
      v13 = v7;
      return HalpIommuDomainUnmapLogicalRange(a1, v14, &v13, 0);
    }
  }
  else
  {
    v9 = v12;
    v10 = 0;
    if ( v8 )
    {
      v11 = 0LL;
      while ( 1 )
      {
        result = HalpIommuDomainFreeLogicalAddressRange(a1, (unsigned __int16)*(_QWORD *)(v9 + 8 * v11) << 12);
        if ( (int)result < 0 )
        {
          break;
        }
        v11 = ++v10;
        if ( v10 >= v8 )
        {
          return HalpIommuDomainUnmapIdentityRange(a1, v9, v8, v6);
        }
      }
    }
    else
    {
      return HalpIommuDomainUnmapIdentityRange(a1, v9, v8, v6);
    }
  }
  return result;
}
