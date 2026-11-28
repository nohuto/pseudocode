/*
 * XREFs of ?add_VectorChanged@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@345@PEAUEventRegistrationToken@@@Z @ 0x1801D7CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180038F24 (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@W.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1801D018C (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::add_VectorChanged(
        __int64 a1,
        __int64 a2,
        struct IUnknown **a3)
{
  int v6; // ebx
  struct IUnknown *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v6 = Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Windows::Internal::GitPtr>(
           a2,
           &v8);
    if ( v6 >= 0 )
    {
      if ( v8 )
        v6 = Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               a1 + 128,
               v8,
               *(_QWORD *)(*(_QWORD *)a2 + 24LL),
               a3);
      else
        v6 = -2147024809;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( v6 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
