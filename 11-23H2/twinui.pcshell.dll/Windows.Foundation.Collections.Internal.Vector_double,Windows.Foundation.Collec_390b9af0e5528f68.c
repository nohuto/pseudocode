/*
 * XREFs of ?IndexOf@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJNPEAIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?IndexOfInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJPEANINPEAIPEAE@Z
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOf(
        __int64 a1,
        double a2,
        unsigned int *a3,
        _BYTE *a4)
{
  double *v7; // rsi
  unsigned int v8; // ebp
  RTL_SRWLOCK *v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  __int64 i; // r8
  int v15; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0;
  XWinRT::SerializingLockPolicy::Read(&v16, (RTL_SRWLOCK *)(a1 + 104), &v15);
  v10 = v15;
  if ( v15 >= 0 )
  {
    v11 = *(unsigned int *)(a1 + 72);
    if ( *(_DWORD *)(a1 + 80) )
    {
      v12 = 8 * v11;
      if ( !is_mul_ok(v11, 8uLL) )
      {
        v12 = -1LL;
      }
      v7 = (double *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 72); i = (unsigned int)(i + 1) )
        {
          if ( v10 < 0 )
          {
            break;
          }
          v10 = 0;
          ++v8;
          v9 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 88) + 8 * i);
          *(_QWORD *)&v7[i] = v9;
        }
      }
      else
      {
        v10 = -2147024882;
      }
    }
    else
    {
      v10 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
              (__int64)v9,
              *(double **)(a1 + 88),
              v11,
              a2,
              a3,
              a4);
    }
  }
  if ( v16 )
  {
    v9 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
    {
      --LODWORD(v9->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v9);
    }
  }
  if ( v10 >= 0 && v8 )
  {
    v10 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
            (__int64)v9,
            v7,
            v8,
            a2,
            a3,
            a4);
  }
  operator delete[](v7);
  return (unsigned int)v10;
}
