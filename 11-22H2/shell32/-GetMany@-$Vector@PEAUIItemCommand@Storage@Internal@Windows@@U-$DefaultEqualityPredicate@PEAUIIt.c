/*
 * XREFs of ?GetMany@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x1805B9920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180499910 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIItemCommand@Storage@Internal@Windows@@PEAU2345@@Z @ 0x1805B7048 (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAU.c)
 *     ??$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1805B70D8 (--$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUII.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 *v5; // r14
  SIZE_T v6; // r12
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned int v10; // r13d
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  RTL_SRWLOCK *v15; // rcx
  unsigned int i; // ecx
  int v19; // [rsp+24h] [rbp-74h] BYREF
  void *lpMem; // [rsp+28h] [rbp-70h]
  _DWORD *v21; // [rsp+30h] [rbp-68h]
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-60h] BYREF

  v5 = a4;
  v6 = a3;
  v21 = a5;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v19 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v22, (RTL_SRWLOCK *)(a1 + 72), &v19);
  if ( !*(_DWORD *)(a1 + 48) || (lpMem = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v11 = v19;
  }
  else
  {
    v11 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v11 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 40);
    v12 = a2;
    if ( a2 > v10 )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v12 = a2;
    }
    if ( v11 >= 0 && (_DWORD)v6 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        do
        {
          v13 = v9 + v12;
          if ( v13 >= v10 )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                  &v5[v9],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * v13));
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
          v12 = a2;
        }
        while ( (unsigned int)v9 < (unsigned int)v6 );
      }
      else
      {
        do
        {
          v14 = (unsigned int)v8 + v12;
          if ( (unsigned int)v14 >= v10 )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                  &v5[v8],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v14));
          if ( v11 < 0 )
            break;
          v8 = (unsigned int)(v8 + 1);
          v12 = a2;
        }
        while ( (unsigned int)v8 < (unsigned int)v6 );
      }
    }
  }
  if ( v22 )
  {
    v15 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      --LODWORD(v15->Ptr);
    else
      ReleaseSRWLockShared(v15);
  }
  if ( v11 < 0 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>(v5++);
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    if ( (_DWORD)v9 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( a2 + i >= v10 )
          break;
        v11 = 0;
        LODWORD(v8) = v8 + 1;
      }
    }
    *v21 = v8;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v11;
}
