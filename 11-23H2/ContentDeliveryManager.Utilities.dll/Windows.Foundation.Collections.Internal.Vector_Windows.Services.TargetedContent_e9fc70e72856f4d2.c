/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *,0,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // r14
  int v7; // ebx
  unsigned int *v8; // rsi
  __int64 v9; // r9
  __m128i *v10; // rcx
  unsigned int v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // r8
  RTL_SRWLOCK *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h]
  __m128i v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0;
  v6 = 0LL;
  v17.m128i_i8[8] = 0;
  XWinRT::SerializingLockPolicy::Write(&v19, (_DWORD *)(a1 + 104), &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    v8 = (unsigned int *)(a1 + 72);
    if ( a3 )
    {
      a2 = *v8 - 1;
    }
    if ( a2 >= *v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v18, *(unsigned __int8 *)(a1 + 125), a1 + 128);
      v7 = 0;
      v9 = *(_QWORD *)(a1 + 88);
      v10 = (__m128i *)(v9 + 16LL * a2);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v10, 8)) )
      {
        --*(_DWORD *)(a1 + 80);
      }
      v17 = *v10;
      if ( a2 < *v8 - 1
        && memmove_s(v10, 16LL * (*v8 - a2 - 1), (const void *const)(v9 + 16LL * (a2 + 1)), 16LL * (*v8 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 120);
        --*v8;
        v11 = *(_DWORD *)(a1 + 76);
        v12 = v11 / 3;
        if ( *v8 < v11 / 3 )
        {
          v13 = 1LL;
          if ( v11 - 1 >= v11 - v12 )
          {
            v13 = v12;
          }
          v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,0,1,0>>::ResizeStorage(
                 a1,
                 v11 - (unsigned int)v13,
                 v13,
                 v11 - (unsigned int)v13);
        }
      }
      v6 = (volatile signed __int32 *)v17.m128i_i64[0];
    }
  }
  if ( v19 )
  {
    v14 = v19 + 1;
    if ( LODWORD(v19->Ptr) == 1 )
    {
      LODWORD(v14->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v14);
    }
  }
  if ( v17.m128i_i8[8] )
  {
    XWinRT::detail::GitStorageType<Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    LODWORD(v16) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,0,1,0>::RaiseEvent(
                           (unsigned __int8)v18,
                           *(unsigned __int8 *)(a1 + 124),
                           a1,
                           2LL,
                           v16);
  }
  return (unsigned int)v7;
}
