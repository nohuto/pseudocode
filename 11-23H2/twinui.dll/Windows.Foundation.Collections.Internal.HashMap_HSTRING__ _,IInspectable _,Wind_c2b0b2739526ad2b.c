/*
 * XREFs of ?Lookup@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetNode@?$XHashMap@PEAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@AEBAJAEBQEAUHSTRING__@@AEAI1AEAPEAVCNode@12@PEAPEAV412@@Z
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Lookup(
        __int64 a1,
        HSTRING a2,
        volatile signed __int32 **a3)
{
  _DWORD *v5; // rbx
  RTL_SRWLOCK *v6; // r14
  int Node; // edi
  volatile signed __int32 *v8; // rsi
  char v9; // bp
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __m128i v13; // [rsp+40h] [rbp-38h]
  unsigned int v14; // [rsp+80h] [rbp+8h] BYREF
  HSTRING v15; // [rsp+88h] [rbp+10h] BYREF
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v15 = a2;
  if ( !*(_BYTE *)(a1 + 184) )
  {
    Node = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
LABEL_19:
    *a3 = 0LL;
    return (unsigned int)Node;
  }
  v5 = (_DWORD *)(a1 + 160);
  v6 = (RTL_SRWLOCK *)(a1 + 168);
  if ( *(_DWORD *)(a1 + 160) == 1 )
  {
    if ( SLODWORD(v6->Ptr) >= 0 )
    {
      ++LODWORD(v6->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  }
  Node = XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable>>>::GetNode(
           a1 + 72,
           &v15,
           &v16,
           &v14,
           &v12,
           &v11);
  if ( Node < 0 )
  {
    goto LABEL_18;
  }
  if ( !v11 )
  {
    Node = -2147483637;
LABEL_18:
    v8 = 0LL;
    v9 = 0;
    goto LABEL_10;
  }
  v13 = *(__m128i *)(v11 + 8);
  v8 = (volatile signed __int32 *)v13.m128i_i64[0];
  v9 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v13.m128i_i64[0]);
  }
  else if ( v13.m128i_i64[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13.m128i_i64[0] + 8LL))(v13.m128i_i64[0]);
  }
  Node = 0;
LABEL_10:
  if ( v5 )
  {
    if ( *v5 == 1 )
    {
      --LODWORD(v6->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v6);
    }
  }
  if ( Node < 0 )
  {
    goto LABEL_19;
  }
  *a3 = 0LL;
  if ( v9 )
  {
    Node = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize((__int64)v8, a3);
    if ( Node >= 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v8);
      return (unsigned int)Node;
    }
    goto LABEL_19;
  }
  *a3 = v8;
  return 0;
}
