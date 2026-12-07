/*
 * XREFs of ?SetAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIPackageInfo@DataModel@SystemSettings@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUIPackageInfo@DataModel@SystemSettings@@@?$AutoValue@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIPackageInfo@DataModel@SystemSettings@@PEAJ@Z
 *     ??$Destroy@UIPackageInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+38h] BYREF

  v12 = a3;
  v3 = a2;
  LODWORD(Destination) = 0;
  v10 = 0LL;
  XWinRT::AutoValue<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>>::AutoValue<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>>(
    &v9,
    &v12,
    (int *)&Destination);
  v5 = Destination;
  if ( (int)Destination >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v11, (_DWORD *)(a1 + 72), &Destination);
    v5 = Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
          (__int64)&Destination,
          *(unsigned __int8 *)(a1 + 93),
          a1 + 96);
        v5 = 0;
        if ( memmove_s_0(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v3) = v9;
          v9 = 0LL;
          ++*(_DWORD *)(a1 + 88);
          XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IPackageInfo>(&v10);
          v10 = Destination;
        }
      }
    }
    if ( v11 )
    {
      v6 = v11 + 1;
      if ( LODWORD(v11->Ptr) == 1 )
      {
        LODWORD(v6->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v6);
      }
    }
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IPackageInfo>(&v9);
  XWinRT::InterfaceLifetimeTraits::Destroy<SystemSettings::DataModel::IPackageInfo>(&v10);
  if ( v5 >= 0 )
  {
    LODWORD(v8) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent(
                           (unsigned __int8)Destination,
                           *(unsigned __int8 *)(a1 + 92),
                           a1,
                           3LL,
                           v8);
  }
  return (unsigned int)v5;
}
