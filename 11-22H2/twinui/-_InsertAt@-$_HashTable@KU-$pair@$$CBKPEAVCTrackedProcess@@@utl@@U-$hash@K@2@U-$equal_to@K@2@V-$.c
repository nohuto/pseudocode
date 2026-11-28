/*
 * XREFs of ?_InsertAt@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@AEBU_InsertPosResult@12@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@@Z @ 0x18000BEF8
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18000BE5C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180010DA0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 */

_QWORD *__fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertAt(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r10
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax

  v4 = *a3;
  v7 = a3[1];
  v8 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * (v7 & ((8LL << *(_BYTE *)(a1 + 32)) - 1)));
  if ( !*a3 )
  {
    *v8 = a4;
    v4 = a1;
LABEL_3:
    v8[1] = a4;
    goto LABEL_4;
  }
  if ( *v8 == v4 )
  {
    *v8 = a4;
  }
  else if ( *(_QWORD *)v8[1] == v4 )
  {
    goto LABEL_3;
  }
LABEL_4:
  a4[2] = v7;
  v9 = *(_QWORD **)(v4 + 8);
  a4[1] = v9;
  *a4 = v4;
  *a2 = a4;
  *v9 = a4;
  *(_QWORD *)(v4 + 8) = a4;
  LOBYTE(v9) = *(_BYTE *)(a1 + 32);
  v10 = *(_QWORD *)(a1 + 24) + 1LL;
  v11 = *(unsigned __int8 *)(a1 + 33);
  *(_QWORD *)(a1 + 24) = v10;
  if ( v11 < v10 >> (char)v9 )
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
      a1,
      (unsigned int)((_DWORD)v9 + 1));
  return a2;
}
