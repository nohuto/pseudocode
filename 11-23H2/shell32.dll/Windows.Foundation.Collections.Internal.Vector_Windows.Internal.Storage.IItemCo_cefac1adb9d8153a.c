/*
 * XREFs of ?SetAt@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIItemCommand@Storage@25@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUIItemCommand@Storage@Internal@Windows@@@?$AutoValue@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@@XWinRT@@QEAA@AEBQEAUIItemCommand@Storage@Internal@Windows@@PEAJ@Z
 *     ??$Destroy@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     __security_check_cookie
 *     memmove_s
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-40h]
  _BYTE v9[4]; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 Destination; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-10h] BYREF

  v3 = a2;
  Destination = a3;
  v10 = 0;
  v13 = 0LL;
  XWinRT::AutoValue<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>>::AutoValue<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>>(
    &v12,
    &Destination,
    &v10);
  v5 = v10;
  if ( v10 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v14, (RTL_SRWLOCK *)(a1 + 72), &v10);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v9, *(unsigned __int8 *)(a1 + 93), a1 + 96);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v3) = v12;
          v12 = 0LL;
          ++*(_DWORD *)(a1 + 88);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>(&v13);
          v13 = Destination;
        }
      }
    }
    if ( v14 )
    {
      v6 = v14 + 1;
      if ( LODWORD(v14->Ptr) == 1 )
      {
        LODWORD(v6->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v6);
      }
    }
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>(&v12);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Internal::Storage::IItemCommand>(&v13);
  if ( v5 >= 0 )
  {
    LODWORD(v8) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>::RaiseEvent(
                           v9[0],
                           *(unsigned __int8 *)(a1 + 92),
                           a1,
                           3LL,
                           v8);
  }
  return (unsigned int)v5;
}
