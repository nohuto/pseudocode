/*
 * XREFs of ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18008010C
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18007FED0 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 * Callees:
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x1800801FC (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V.c)
 *     ?_FindKey@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NV?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@AEBK_KPEAPEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@@Z @ 0x180080290 (-_FindKey@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$a.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5)
{
  unsigned int *v5; // rsi
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rax
  int v10; // r8d
  _QWORD *inserted; // rax

  v5 = a5;
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  v8 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *v5) ^ ((0xFF51AFD7ED558CCDuLL * *v5) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *v5) ^ ((0xFF51AFD7ED558CCDuLL * *v5) >> 33))) >> 33);
  if ( (unsigned __int8)utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_FindKey(
                          a1,
                          a4,
                          (_DWORD)v5,
                          (444984403 * ((-313160499 * *v5) ^ ((unsigned int)((0xFF51AFD7ED558CCDuLL * *v5) >> 32) >> 1))) ^ ((unsigned int)((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *v5) ^ ((0xFF51AFD7ED558CCDuLL * *v5) >> 33))) >> 32) >> 1),
                          (__int64)&a5) )
  {
    *(_QWORD *)a2 = a5;
  }
  else
  {
    v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = (int)a5;
      v9[6] = *v5;
      *((_QWORD *)v9 + 4) = *((_QWORD *)v5 + 1);
      *((_QWORD *)v9 + 2) = v8;
      inserted = (_QWORD *)utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
                             a1,
                             (unsigned int)&a5,
                             v10,
                             (_DWORD)v9,
                             v8);
      *(_BYTE *)(a2 + 8) = 1;
      *(_QWORD *)a2 = *inserted;
    }
  }
  return a2;
}
