/*
 * XREFs of ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800638C4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D344 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??$?0V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAA@$$QEAV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@$$QEA_N@Z @ 0x1800639CC (--$-0V-$_DlistConstIt@U-$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@-$pair@V-$_DlistCo.c)
 *     ??4?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800639F8 (--4-$pair@V-$_DlistConstIt@U-$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAAAEAU01@$.c)
 *     ?_FindInsertPos@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU_InsertPosResult@12@AEBQEAUHWND__@@@Z @ 0x180063A28 (-_FindInsertPos@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z @ 0x180347794 (-_Rehash@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@3@V-$.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-10h]
  char v15; // [rsp+68h] [rbp+28h] BYREF
  _QWORD *v16; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindInsertPos(
    a1,
    v13);
  if ( v14 )
  {
    v16 = (_QWORD *)v13[0];
LABEL_11:
    v15 = 0;
    goto LABEL_9;
  }
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v16 = 0LL;
    goto LABEL_11;
  }
  v8 = v13[1];
  v6[3] = *a3;
  v9 = v13[0];
  v10 = *(_QWORD *)(a1 + 16) + 16 * (v8 & ((8LL << *(_BYTE *)(a1 + 32)) - 1));
  if ( v13[0] )
  {
    if ( *(_QWORD *)v10 == v13[0] )
    {
      *(_QWORD *)v10 = v7;
      goto LABEL_6;
    }
    if ( **(_QWORD **)(v10 + 8) != v13[0] )
      goto LABEL_6;
  }
  else
  {
    *(_QWORD *)v10 = v7;
    v9 = a1;
  }
  *(_QWORD *)(v10 + 8) = v7;
LABEL_6:
  v7[2] = v8;
  v11 = *(_QWORD **)(v9 + 8);
  v7[1] = v11;
  *v7 = v9;
  v16 = v7;
  *v11 = v7;
  *(_QWORD *)(v9 + 8) = v7;
  ++*(_QWORD *)(a1 + 24);
  LOBYTE(v11) = *(_BYTE *)(a1 + 32);
  if ( (unsigned __int64)*(unsigned __int8 *)(a1 + 33) < *(_QWORD *)(a1 + 24) >> (char)v11 )
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
      a1,
      (unsigned int)((_DWORD)v11 + 1));
  v15 = 1;
LABEL_9:
  utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>(
    v13,
    &v16,
    &v15);
  utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::operator=(a2, v13);
  return a2;
}
