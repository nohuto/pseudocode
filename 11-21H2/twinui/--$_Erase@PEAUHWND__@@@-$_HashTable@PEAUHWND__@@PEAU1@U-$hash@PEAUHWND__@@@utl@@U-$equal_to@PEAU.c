/*
 * XREFs of ??$_Erase@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1800813AC
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??$_EqualRangeImpl@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEBAXU?$integral_constant@_N$0A@@1@AEBQEAUHWND__@@AEAV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@2AEA_K@Z @ 0x180081474 (--$_EqualRangeImpl@PEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equa.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Erase<HWND__ *>(
        __int64 a1,
        int a2)
{
  __int64 *v3; // rbp
  __int64 *v4; // rbx
  __int64 v5; // rsi
  __int64 *v7; // r8
  __int64 **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EqualRangeImpl<HWND__ *>(
    a1,
    a2,
    a2,
    (unsigned int)&v13,
    (__int64)&v12,
    (__int64)&v14);
  v3 = v12;
  v4 = (__int64 *)v13;
  v5 = (8LL << *(_BYTE *)(a1 + 32)) - 1;
  while ( v4 != v3 )
  {
    v7 = v4;
    v4 = (__int64 *)*v4;
    v8 = (__int64 **)v7[1];
    *v8 = v4;
    v4[1] = (__int64)v8;
    v9 = *(_QWORD *)(a1 + 16);
    v10 = 2 * (v5 & v7[2]);
    if ( *(__int64 **)(v9 + 16 * (v5 & v7[2])) == v7 )
    {
      if ( *(__int64 **)(v9 + 16 * (v5 & v7[2]) + 8) == v7 )
      {
        *(_QWORD *)(v9 + 16 * (v5 & v7[2]) + 8) = 0LL;
        v11 = 0LL;
      }
      else
      {
        v11 = *v7;
      }
      *(_QWORD *)(v9 + 8 * v10) = v11;
    }
    else if ( *(__int64 **)(v9 + 16 * (v5 & v7[2]) + 8) == v7 )
    {
      *(_QWORD *)(v9 + 16 * (v5 & v7[2]) + 8) = v7[1];
    }
    operator delete(v7, (const struct std::nothrow_t *)&std::nothrow);
    --*(_QWORD *)(a1 + 24);
  }
  return v14;
}
