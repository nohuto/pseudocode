/*
 * XREFs of ?IndexOf@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIItemCommand@Storage@25@PEAIPEAE@Z @ 0x1805B9510
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFD94 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180499020 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIItemCommand@Storage@Internal@Windows@@PEAU2345@@Z @ 0x1805B6738 (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAU.c)
 *     ??$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1805B67C8 (--$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUII.c)
 *     ?IndexOfInternal@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIItemCommand@Storage@25@IPEAU6725@PEAIPEAE@Z @ 0x1805B9680 (-IndexOfInternal@-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  __int64 *v8; // r14
  unsigned int v9; // ebp
  RTL_SRWLOCK *v10; // rcx
  int v11; // ebx
  SIZE_T v12; // rax
  __int64 i; // rsi
  __int64 *v14; // rdi
  __int64 v15; // rsi
  int v17; // [rsp+30h] [rbp-68h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-60h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read(&v18, (RTL_SRWLOCK *)(a1 + 72), &v17);
  v11 = v17;
  if ( v17 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 40);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 40), 8uLL) )
        v12 = -1LL;
      v8 = (__int64 *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
        {
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                  &v8[i],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i));
          if ( v11 < 0 )
            break;
          ++v9;
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
              (_DWORD)v10,
              *(_QWORD *)(a1 + 56),
              *(_DWORD *)(a1 + 40),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
  }
  if ( v18 )
  {
    v10 = v18 + 1;
    if ( LODWORD(v18->Ptr) == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v9 )
  {
    if ( v11 >= 0 )
      v11 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
              (_DWORD)v10,
              (_DWORD)v8,
              v9,
              a2,
              (__int64)a3,
              (__int64)a4);
    v14 = v8;
    v15 = v9;
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>(v14++);
      --v15;
    }
    while ( v15 );
  }
  CZeroInitNew::operator delete(v8);
  return (unsigned int)v11;
}
