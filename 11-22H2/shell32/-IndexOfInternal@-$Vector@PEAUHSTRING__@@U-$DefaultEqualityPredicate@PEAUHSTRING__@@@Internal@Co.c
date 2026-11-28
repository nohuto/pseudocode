/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x180498EB8
 * Callers:
 *     ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180498D40 (-IndexOf@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collection.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        HSTRING *a2,
        unsigned int a3,
        HSTRING a4,
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // edi
  HSTRING v10; // rbx
  PCWSTR StringRawBuffer; // r12
  PCWSTR v12; // rax
  UINT32 v14; // [rsp+20h] [rbp-38h] BYREF
  UINT32 length; // [rsp+24h] [rbp-34h] BYREF

  v6 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = *a2;
      StringRawBuffer = WindowsGetStringRawBuffer(a4, &length);
      v12 = WindowsGetStringRawBuffer(v10, &v14);
      if ( length == v14 && !memcmp_0(StringRawBuffer, v12, 2LL * v14) )
        break;
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return 0LL;
    }
    *a6 = 1;
    *a5 = v6;
  }
  return 0LL;
}
