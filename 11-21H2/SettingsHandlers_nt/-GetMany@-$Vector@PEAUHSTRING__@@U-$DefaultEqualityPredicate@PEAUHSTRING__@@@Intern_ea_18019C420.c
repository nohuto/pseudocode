/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x18019C420
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800124A0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  __int64 v5; // rsi
  size_t v6; // r15
  __int64 v7; // r12
  HSTRING *v8; // r14
  RTL_SRWLOCK *v10; // rcx
  HRESULT v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int i; // ecx
  __int64 v17; // rbx
  void *Block; // [rsp+60h] [rbp+8h]
  unsigned int v21; // [rsp+70h] [rbp+18h]

  v5 = 0LL;
  v6 = a3;
  v21 = 0;
  v7 = 0LL;
  v8 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  Block = 0LL;
  v10 = (RTL_SRWLOCK *)(a1 + 128);
  *a5 = 0;
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v10);
  }
  v11 = 0;
  if ( *(_DWORD *)(a1 + 96) )
  {
    Block = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    if ( !Block )
    {
      v11 = -2147024882;
LABEL_12:
      RoOriginateError((unsigned int)v11, 0LL);
      goto LABEL_22;
    }
  }
  v12 = *(_DWORD *)(a1 + 88);
  v13 = a2;
  v21 = v12;
  if ( a2 > v12 )
  {
    v11 = -2147483637;
    goto LABEL_12;
  }
  if ( (_DWORD)v6 )
  {
    if ( *(_DWORD *)(a1 + 96) )
    {
      do
      {
        v14 = v7 + v13;
        if ( v14 >= v12 )
          break;
        v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * v14), &v8[v7]);
        if ( v11 < 0 )
          break;
        v12 = v21;
        v7 = (unsigned int)(v7 + 1);
        v13 = a2;
      }
      while ( (unsigned int)v7 < (unsigned int)v6 );
    }
    else
    {
      do
      {
        v15 = v5 + v13;
        if ( v15 >= v12 )
          break;
        v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * v15), &v8[v5]);
        if ( v11 < 0 )
          break;
        v12 = v21;
        v5 = (unsigned int)(v5 + 1);
        v13 = a2;
      }
      while ( (unsigned int)v5 < (unsigned int)v6 );
    }
  }
LABEL_22:
  if ( a1 != -120 )
  {
    if ( *(_DWORD *)(a1 + 120) == 1 )
      --*(_DWORD *)(a1 + 128);
    else
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 128));
  }
  if ( v11 < 0 )
  {
    if ( (_DWORD)v5 )
    {
      v17 = (unsigned int)v5;
      do
      {
        WindowsDeleteString(*v8);
        *v8++ = 0LL;
        --v17;
      }
      while ( v17 );
    }
  }
  else
  {
    if ( (_DWORD)v7 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + a2 >= v21 )
          break;
        v11 = 0;
        LODWORD(v5) = v5 + 1;
      }
    }
    *a5 = v5;
  }
  operator delete[](Block);
  return (unsigned int)v11;
}
