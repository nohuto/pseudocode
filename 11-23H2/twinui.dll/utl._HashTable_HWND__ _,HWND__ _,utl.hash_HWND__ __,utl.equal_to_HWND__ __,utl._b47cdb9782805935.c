/*
 * XREFs of ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@AEBQEAUHWND__@@@Z
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 * Callees:
 *     ??$?0V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAA@$$QEAV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@$$QEA_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_FindInsertPos@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU_InsertPosResult@12@AEBQEAUHWND__@@@Z
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 **v11; // rcx
  char v12; // cl
  _QWORD v14[2]; // [rsp+20h] [rbp-20h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  char v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 *v17; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindInsertPos(
    a1,
    (__int64)v14,
    a3);
  if ( v15 )
  {
    v17 = (__int64 *)v14[0];
LABEL_11:
    v16 = 0;
    goto LABEL_9;
  }
  v6 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v17 = 0LL;
    goto LABEL_11;
  }
  v8 = v14[1];
  v6[3] = *a3;
  v9 = v14[0];
  v10 = *(_QWORD *)(a1 + 16) + 16 * (v8 & ((8LL << *(_BYTE *)(a1 + 32)) - 1));
  if ( v14[0] )
  {
    if ( *(_QWORD *)v10 == v14[0] )
    {
      *(_QWORD *)v10 = v7;
      goto LABEL_6;
    }
    if ( **(_QWORD **)(v10 + 8) != v14[0] )
    {
      goto LABEL_6;
    }
  }
  else
  {
    *(_QWORD *)v10 = v7;
    v9 = a1;
  }
  *(_QWORD *)(v10 + 8) = v7;
LABEL_6:
  v7[2] = v8;
  v11 = *(__int64 ***)(v9 + 8);
  v7[1] = (__int64)v11;
  *v7 = v9;
  v17 = v7;
  *v11 = v7;
  *(_QWORD *)(v9 + 8) = v7;
  ++*(_QWORD *)(a1 + 24);
  v12 = *(_BYTE *)(a1 + 32);
  if ( (unsigned __int64)*(unsigned __int8 *)(a1 + 33) < *(_QWORD *)(a1 + 24) >> v12 )
  {
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
      a1,
      v12 + 1);
  }
  v16 = 1;
LABEL_9:
  utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>(
    (__int64)v14,
    &v17,
    (__int64)&v16);
  utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::operator=(a2, v14);
  return a2;
}
