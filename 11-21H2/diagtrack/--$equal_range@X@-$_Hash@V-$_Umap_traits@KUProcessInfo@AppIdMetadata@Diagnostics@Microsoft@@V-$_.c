/*
 * XREFs of ??$equal_range@X@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x180124E70
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::equal_range<void>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // r8
  __int64 *v12; // rax
  int v13; // r9d
  __int64 *v14; // rdx
  __int64 *v15; // rcx
  bool v16; // zf
  _QWORD *result; // rax

  v5 = 0LL;
  v6 = 0xCBF29CE484222325uLL;
  do
  {
    v7 = *((unsigned __int8 *)a3 + v5++);
    v6 = 0x100000001B3LL * (v7 ^ v6);
  }
  while ( v5 < 4 );
  v8 = a1[3];
  v9 = v6 & a1[6];
  v10 = (__int64 *)a1[1];
  v11 = 2 * v9;
  v12 = *(__int64 **)(v8 + 8 * v11);
  if ( v12 == v10 )
  {
LABEL_13:
    v14 = v10;
  }
  else
  {
    v13 = *a3;
    while ( *((_DWORD *)v12 + 4) != v13 )
    {
      if ( v12 == *(__int64 **)(v8 + 8 * v11 + 8) )
        goto LABEL_13;
      v12 = (__int64 *)*v12;
    }
    v14 = v12;
    do
    {
      v15 = (__int64 *)*v12;
      v16 = v12 == *(__int64 **)(v8 + 8 * v11 + 8);
      v12 = (__int64 *)*v12;
    }
    while ( !v16 && v13 == *((_DWORD *)v15 + 4) );
    v10 = v12;
  }
  result = a2;
  *a2 = v14;
  a2[1] = v10;
  return result;
}
