/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180268F50
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180268EA0 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18026CD58 (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 *     ?allocate@?$allocator@U?$pair@U_GUID@@K@std@@@std@@QEAAPEAU?$pair@U_GUID@@K@2@_K@Z @ 0x18026D010 (-allocate@-$allocator@U-$pair@U_GUID@@K@std@@@std@@QEAAPEAU-$pair@U_GUID@@K@2@_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdi
  char *v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax

  v2 = (a1[1] - *a1) / 20;
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, 10LL);
  v5 = std::allocator<std::pair<_GUID,unsigned long>>::allocate(v4, v3);
  v6 = v5 + 20 * v2;
  v7 = 10 - v2;
  if ( 10 != v2 )
  {
    do
    {
      *(_OWORD *)v6 = 0LL;
      *(_DWORD *)(v6 + 16) = 0;
      v6 += 20LL;
      --v7;
    }
    while ( v7 );
  }
  v8 = (char *)a1[1];
  v9 = (char *)*a1;
  v10 = v5;
  while ( v9 != v8 )
  {
    *(_OWORD *)v10 = *(_OWORD *)v9;
    *(_DWORD *)(v10 + 16) = *((_DWORD *)v9 + 4);
    v10 += 20LL;
    v9 += 20;
  }
  if ( *a1 )
    std::_Deallocate<16,0>((char *)*a1, 20 * ((a1[2] - *a1) / 20));
  *a1 = v5;
  a1[1] = v5 + 200;
  result = 5 * v3;
  a1[2] = v5 + 20 * v3;
  return result;
}
