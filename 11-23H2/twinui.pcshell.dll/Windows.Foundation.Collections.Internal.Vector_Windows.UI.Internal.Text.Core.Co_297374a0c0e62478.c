/*
 * XREFs of ?IndexOf@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@PEAIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?IndexOfInternal@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJPEAUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@IU678295@PEAIPEAE@Z
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::IndexOf(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        _BYTE *a4)
{
  __m256i *v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rcx
  int v11; // ebx
  unsigned __int64 v12; // r8
  __m256i *v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rax
  unsigned int i; // edx
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __m256i v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v26; // [rsp+C0h] [rbp+50h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read(&v26, (RTL_SRWLOCK *)(a1 + 72), &v25);
  v11 = v25;
  if ( v25 >= 0 )
  {
    v12 = *(unsigned int *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 48) )
    {
      v16 = 56 * v12;
      if ( !is_mul_ok(v12, 0x38uLL) )
      {
        v16 = -1LL;
      }
      v8 = (__m256i *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 40); *(__int64 *)((char *)&v8[1].m256i_i64[2] + v10) = *(_QWORD *)(v18 + v10 + 48) )
        {
          if ( v11 < 0 )
          {
            break;
          }
          v11 = 0;
          v10 = 56LL * i;
          v18 = *(_QWORD *)(a1 + 56);
          ++v9;
          ++i;
          *(_OWORD *)&v8->m256i_i8[v10] = *(_OWORD *)(v18 + v10);
          *(_OWORD *)((char *)&v8->m256i_u64[2] + v10) = *(_OWORD *)(v18 + v10 + 16);
          *(_OWORD *)&v8[1].m256i_i8[v10] = *(_OWORD *)(v18 + v10 + 32);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v13 = *(__m256i **)(a1 + 56);
      v14 = *(_OWORD *)(a2 + 16);
      *(_OWORD *)v22.m256i_i8 = *(_OWORD *)a2;
      v15 = *(_OWORD *)(a2 + 32);
      *(_OWORD *)&v22.m256i_u64[2] = v14;
      *(_QWORD *)&v14 = *(_QWORD *)(a2 + 48);
      v23 = v15;
      v24 = v14;
      v11 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::IndexOfInternal(
              v10,
              v13,
              v12,
              &v22,
              a3,
              a4);
    }
  }
  if ( v26 )
  {
    v10 = (__int64)&v26[1];
    if ( LODWORD(v26->Ptr) == 1 )
    {
      --*(_DWORD *)v10;
    }
    else
    {
      ReleaseSRWLockShared((PSRWLOCK)v10);
    }
  }
  if ( v11 >= 0 && v9 )
  {
    v19 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v22.m256i_i8 = *(_OWORD *)a2;
    v20 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v22.m256i_u64[2] = v19;
    *(_QWORD *)&v19 = *(_QWORD *)(a2 + 48);
    v23 = v20;
    v24 = v19;
    v11 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::IndexOfInternal(
            v10,
            v8,
            v9,
            &v22,
            a3,
            a4);
  }
  operator delete[](v8);
  return (unsigned int)v11;
}
