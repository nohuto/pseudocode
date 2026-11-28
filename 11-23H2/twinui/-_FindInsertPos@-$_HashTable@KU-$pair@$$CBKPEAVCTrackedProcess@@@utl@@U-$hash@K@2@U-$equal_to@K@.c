/*
 * XREFs of ?_FindInsertPos@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU_InsertPosResult@12@AEBK@Z @ 0x18000BF94
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18000BE5C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x180010EC4 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_FindInsertPos(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  int v3; // r10d
  unsigned __int64 v5; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 *v12; // rdx
  void *v13; // rax
  __int128 v14; // [rsp+20h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  v3 = *a3;
  v5 = 8LL << *(_BYTE *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = 0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *a3) ^ ((0xFF51AFD7ED558CCDuLL * *a3) >> 33));
  v9 = v8 ^ (v8 >> 33);
  if ( !v7 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    else
    {
      v13 = operator new(16 * v5, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)(a1 + 16) = v13;
      if ( v13 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(a1);
LABEL_3:
        *(_QWORD *)&v14 = 0LL;
LABEL_4:
        LOBYTE(v15) = 0;
        goto LABEL_5;
      }
    }
    *(_QWORD *)&v14 = 0LL;
    LOBYTE(v15) = 1;
    goto LABEL_5;
  }
  v10 = *(__int64 **)(v7 + 16 * (v9 & (v5 - 1)));
  if ( !v10 )
    goto LABEL_3;
  v12 = **(__int64 ***)(v7 + 16 * (v9 & (v5 - 1)) + 8);
  while ( 1 )
  {
    if ( v10 == v12 )
    {
LABEL_10:
      *(_QWORD *)&v14 = v10;
      goto LABEL_4;
    }
    if ( v10[2] >= v9 )
    {
      if ( v10[2] > v9 )
        goto LABEL_10;
      if ( v3 == *((_DWORD *)v10 + 6) )
        break;
    }
    v10 = (__int64 *)*v10;
  }
  *(_QWORD *)&v14 = v10;
  LOBYTE(v15) = 2;
LABEL_5:
  *((_QWORD *)&v14 + 1) = v9;
  *(_OWORD *)a2 = v14;
  *(_QWORD *)(a2 + 16) = v15;
  return a2;
}
