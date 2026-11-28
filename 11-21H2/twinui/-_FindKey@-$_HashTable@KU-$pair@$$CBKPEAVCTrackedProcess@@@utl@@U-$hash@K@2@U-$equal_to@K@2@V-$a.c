/*
 * XREFs of ?_FindKey@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NV?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@AEBK_KPEAPEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@@Z @ 0x180080290
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18008010C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800640CC (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_FindKey(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        unsigned __int64 a4,
        __int64 **a5)
{
  char v5; // di
  __int64 *i; // rbx
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  __int64 v10; // r10
  __int64 *v11; // rcx
  char result; // al
  void *v13; // rax

  v5 = 0;
  i = 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 8LL << *(_BYTE *)(a1 + 32);
  v10 = a4 & (v9 - 1);
  if ( !v8 )
  {
    if ( v9 > 0xFFFFFFFFFFFFFFFLL )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    else
    {
      v13 = operator new(16 * v9, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)(a1 + 16) = v13;
      if ( v13 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(a1);
        goto LABEL_3;
      }
    }
LABEL_22:
    v5 = 1;
    goto LABEL_3;
  }
  v11 = *(__int64 **)(v8 + 16 * v10);
  if ( v11 )
  {
    if ( a2 && a2 != (__int64 *)a1 && ((v9 - 1) & a2[2]) == v10 )
    {
      for ( i = a2; i != v11; i = (__int64 *)i[1] )
      {
        if ( a4 > i[2] )
          break;
      }
    }
    else
    {
      i = *(__int64 **)(v8 + 16 * v10);
    }
    while ( i != **(__int64 ***)(v8 + 16 * v10 + 8) )
    {
      if ( i[2] >= a4 )
      {
        if ( i[2] > a4 )
          break;
        if ( *a3 == *((_DWORD *)i + 6) )
          goto LABEL_22;
      }
      i = (__int64 *)*i;
    }
  }
LABEL_3:
  result = v5;
  *a5 = i;
  return result;
}
