/*
 * XREFs of ?Clear@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?_EraseAll@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIItemCommand@Storage@25@PEAI@Z
 *     ?_Free@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUIItemCommand@Storage@25@I@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Clear(
        __int64 a1)
{
  bool v2; // r14
  __int64 *v3; // rbx
  unsigned int v4; // ebp
  int v5; // edi
  int v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  _BYTE v9[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-44h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v10 = 0;
  XWinRT::SerializingLockPolicy::Write(&v13, (RTL_SRWLOCK *)(a1 + 72), &v11);
  v5 = v11;
  if ( v11 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v9, *(unsigned __int8 *)(a1 + 93), a1 + 96);
    v5 = 0;
    v6 = *(_DWORD *)(a1 + 40);
    Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::_EraseAll(
      a1,
      &v12,
      &v10);
    v2 = v6 != 0;
    v3 = v12;
    v4 = v10;
  }
  if ( v13 )
  {
    v7 = v13 + 1;
    if ( LODWORD(v13->Ptr) == 1 )
    {
      LODWORD(v7->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v7);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::_Free(
    v3,
    v4);
  if ( v5 >= 0 && v2 )
  {
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>::RaiseEvent(
                           v9[0],
                           *(unsigned __int8 *)(a1 + 92),
                           a1,
                           0LL,
                           0LL);
  }
  return (unsigned int)v5;
}
