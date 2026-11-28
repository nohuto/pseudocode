/*
 * XREFs of ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@AEBQEAUHWND__@@@Z @ 0x180063BE4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ?_FindKey@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@2@AEBQEAUHWND__@@_KPEAPEAU?$_HashNode@PEAUHWND__@@@2@@Z @ 0x180063CE8 (-_FindKey@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@3@V-.c)
 *     ??$?0V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAA@$$QEAV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@$$QEA_N@Z @ 0x180063DD8 (--$-0V-$_DlistConstIt@U-$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@-$pair@V-$_DlistCo.c)
 *     ?_InsertNode@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@2@PEAU?$_HashNode@PEAUHWND__@@@2@0_K@Z @ 0x180063FB8 (-_InsertNode@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@3.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v8; // r14
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax
  int v11; // r8d
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0;
  utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>(
    a2,
    &v13,
    &v14);
  v8 = a5;
  v9 = (0xC4CEB9FE1A85EC53uLL
      * ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) >> 33))) >> 33);
  if ( (unsigned __int8)utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindKey(
                          a1,
                          a4,
                          (_DWORD)a5,
                          (444984403
                         * ((-313160499 * (*(_DWORD *)a5 ^ (*a5 >> 33))) ^ ((unsigned int)((0xFF51AFD7ED558CCDuLL
                                                                                          * (*a5 ^ (*a5 >> 33))) >> 32) >> 1))) ^ ((unsigned int)((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a5 ^ (*a5 >> 33))) >> 33))) >> 32) >> 1),
                          (__int64)&a5) )
  {
    *(_QWORD *)a2 = a5;
  }
  else
  {
    v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v11 = (int)a5;
      v10[3] = *v8;
      v10[2] = v9;
      *(_QWORD *)a2 = *(_QWORD *)utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertNode(
                                   a1,
                                   (unsigned int)&a5,
                                   v11,
                                   (_DWORD)v10,
                                   v9);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  return a2;
}
