/*
 * XREFs of ?_FindKey@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@2@AEBQEAUHWND__@@_KPEAPEAU?$_HashNode@PEAUHWND__@@@2@@Z @ 0x180063CE8
 * Callers:
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@AEBQEAUHWND__@@@Z @ 0x180063BE4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800640CC (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindKey(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  char v5; // di
  _QWORD *i; // rbx
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  __int64 v10; // r10
  _QWORD *v11; // rcx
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
LABEL_13:
    v5 = 1;
    goto LABEL_3;
  }
  v11 = *(_QWORD **)(v8 + 16 * v10);
  if ( v11 )
  {
    if ( a2 && a2 != (_QWORD *)a1 && ((v9 - 1) & a2[2]) == v10 )
    {
      for ( i = a2; i != v11; i = (_QWORD *)i[1] )
      {
        if ( a4 > i[2] )
          break;
      }
    }
    else
    {
      i = *(_QWORD **)(v8 + 16 * v10);
    }
    while ( i != **(_QWORD ***)(v8 + 16 * v10 + 8) )
    {
      if ( i[2] >= a4 )
      {
        if ( i[2] > a4 )
          break;
        if ( *a3 == i[3] )
          goto LABEL_13;
      }
      i = (_QWORD *)*i;
    }
  }
LABEL_3:
  result = v5;
  *a5 = i;
  return result;
}
