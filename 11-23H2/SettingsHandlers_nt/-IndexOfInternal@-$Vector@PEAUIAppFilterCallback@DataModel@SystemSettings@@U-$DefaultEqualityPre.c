/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@IPEAU678@PEAIPEAE@Z @ 0x1802394BC
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x1802390D0 (-IndexOf@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@P.c)
 * Callees:
 *     ??$?RUIAppFilterCallback@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppFilterCallback@DataModel@SystemSettings@@0PEA_N@Z @ 0x1802300A4 (--$-RUIAppFilterCallback@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppFilterC.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64),
        _DWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rcx
  __int64 i; // rbx
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v13 = 0;
  for ( i = 0LL; (unsigned int)i < a3 && (int)v6 >= 0; i = (unsigned int)(i + 1) )
  {
    v11 = XWinRT::InterfaceEquals::operator()<SystemSettings::DataModel::IAppFilterCallback>(
            v6,
            a4,
            *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a2 + 8 * i),
            &v13);
    v6 = (unsigned int)v11;
    if ( v11 >= 0 && v13 )
    {
      *a6 = 1;
      *a5 = i;
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
