/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z
 * Callers:
 *     ?SetAt@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r14
  HSTRING v5; // rbx
  int v6; // edi
  RTL_SRWLOCK *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-20h]
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp-8h] BYREF
  HSTRING v12; // [rsp+80h] [rbp+40h] BYREF
  HSTRING Destination; // [rsp+88h] [rbp+48h] BYREF

  v12 = a3;
  LODWORD(Destination) = 0;
  v3 = a2;
  v5 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v12,
    (HRESULT *)&Destination);
  v6 = (int)Destination;
  if ( (int)Destination >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v11, (RTL_SRWLOCK *)(a1 + 104), &Destination);
    v6 = (int)Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v6 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
          (__int64)&Destination,
          *(unsigned __int8 *)(a1 + 125),
          a1 + 128);
        v6 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 88) + 8 * v3), 8uLL) )
        {
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v3) = string;
          string = 0LL;
          ++*(_DWORD *)(a1 + 120);
          v5 = Destination;
          WindowsDeleteString(0LL);
        }
      }
    }
    if ( v11 )
    {
      v7 = v11 + 1;
      if ( LODWORD(v11->Ptr) == 1 )
      {
        LODWORD(v7->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v7);
      }
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v5);
  if ( v6 >= 0 )
  {
    LODWORD(v9) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
                           (unsigned __int8)Destination,
                           *(unsigned __int8 *)(a1 + 124),
                           a1,
                           3LL,
                           v9);
  }
  return (unsigned int)v6;
}
