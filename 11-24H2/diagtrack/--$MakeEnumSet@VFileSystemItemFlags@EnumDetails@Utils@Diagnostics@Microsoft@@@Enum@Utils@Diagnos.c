/*
 * XREFs of ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x180145D90
 * Callers:
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180289320 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
        _DWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r10
  unsigned __int64 v5; // rcx

  v2 = *(unsigned __int16 **)a2;
  v3 = *(unsigned __int16 **)(a2 + 8);
  *a1 = 0;
  while ( v2 != v3 )
  {
    v5 = *v2;
    if ( v5 >= 3 )
    {
      std::bitset<11>::_Xran(v5, a2, v2);
      JUMPOUT(0x180145DD9LL);
    }
    a2 = (unsigned __int64)*v2 >> 5;
    a1[a2] |= 1 << (v5 & 0x1F);
    ++v2;
  }
  return a1;
}
