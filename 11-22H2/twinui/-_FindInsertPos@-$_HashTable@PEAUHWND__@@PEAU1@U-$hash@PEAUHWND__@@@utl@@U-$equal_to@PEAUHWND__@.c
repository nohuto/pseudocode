/*
 * XREFs of ?_FindInsertPos@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU_InsertPosResult@12@AEBQEAUHWND__@@@Z @ 0x180063A28
 * Callers:
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800638C4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindInsertPos(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  void *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  v4 = 8LL << *(_BYTE *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (0xC4CEB9FE1A85EC53uLL
      * ((0xFF51AFD7ED558CCDuLL * (*a3 ^ (*a3 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a3 ^ (*a3 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (*a3 ^ (*a3 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a3 ^ (*a3 >> 33))) >> 33))) >> 33);
  if ( !v6 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    else
    {
      v10 = operator new(16 * v4, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)(a1 + 16) = v10;
      if ( v10 )
      {
        v11 = 8LL << *(_BYTE *)(a1 + 32);
        if ( v11 )
        {
          v12 = 0LL;
          do
          {
            *(_QWORD *)(v12 + *(_QWORD *)(a1 + 16)) = 0LL;
            v12 += 16LL;
            *(_QWORD *)(v12 + *(_QWORD *)(a1 + 16) - 8) = 0LL;
            --v11;
          }
          while ( v11 );
        }
        goto LABEL_14;
      }
    }
    *(_QWORD *)&v14 = 0LL;
    LOBYTE(v15) = 1;
    goto LABEL_16;
  }
  v8 = *(_QWORD **)(v6 + 16 * (v7 & (v4 - 1)));
  if ( v8 )
  {
    v9 = **(_QWORD ***)(v6 + 16 * (v7 & (v4 - 1)) + 8);
    while ( v8 != v9 )
    {
      if ( v8[2] >= v7 )
      {
        if ( v8[2] > v7 )
          break;
        if ( *a3 == v8[3] )
        {
          *(_QWORD *)&v14 = v8;
          LOBYTE(v15) = 2;
          goto LABEL_16;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    *(_QWORD *)&v14 = v8;
    goto LABEL_15;
  }
LABEL_14:
  *(_QWORD *)&v14 = 0LL;
LABEL_15:
  LOBYTE(v15) = 0;
LABEL_16:
  *((_QWORD *)&v14 + 1) = v7;
  *(_OWORD *)a2 = v14;
  *(_QWORD *)(a2 + 16) = v15;
  return a2;
}
