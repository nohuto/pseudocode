/*
 * XREFs of ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18007B170
 * Callers:
 *     ?InsertRemapOptions@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801C6288 (-InsertRemapOptions@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18021415C (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180044544 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18005A2BC (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18005B454 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18005C208 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180089474 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 v4; // r12
  volatile signed __int32 *v6; // rdi
  char v7; // r15
  int v8; // ebx
  int v9; // eax
  volatile signed __int32 *v11; // [rsp+20h] [rbp-20h] BYREF
  char v12; // [rsp+28h] [rbp-18h]
  __m128i v13; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v15; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v14 = 0;
  v4 = a2;
  v6 = 0LL;
  v7 = 0;
  v11 = 0LL;
  v12 = 0;
  XWinRT::SerializingLockPolicy::Read(&v15, (RTL_SRWLOCK *)(a1 + 128), &v14);
  v8 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 96) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(a3);
      v13 = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16 * v4);
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11, &v13);
      v7 = v12;
      v8 = v9;
      v6 = v11;
    }
  }
  if ( v15 )
  {
    if ( LODWORD(v15->Ptr) == 1 )
      --LODWORD(v15[1].Ptr);
    else
      ReleaseSRWLockShared(v15 + 1);
  }
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v8 = 0;
    if ( v7 )
    {
      v8 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v6, a3);
      if ( v8 >= 0 )
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v6);
    }
    else
    {
      *a3 = (__int64)v6;
    }
  }
  return (unsigned int)v8;
}
