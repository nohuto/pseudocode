/*
 * XREFs of ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x1803121DC
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x1803111D0 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18027DBD4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x1802FB190 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030E138 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18030FB5C (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
        __int64 a1,
        HSTRING a2)
{
  int Lpcwstr; // ebx
  __int64 v4; // r8
  unsigned __int8 *v5; // r9
  const unsigned __int8 *v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = a2;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v9, (PCWSTR *)&v7);
  if ( Lpcwstr >= 0 && (int)CHashTable<void,unsigned short>::DeletePtr((CByteHashTable *)(a1 + 104), v7, v4, v5) >= 0 )
  {
    v8 = 0LL;
    Lpcwstr = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                (Microsoft::WRL::WeakRef *)(a1 + 40),
                &v8);
    if ( Lpcwstr < 0
      || (Lpcwstr = (*(__int64 (__fastcall **)(__int64, const unsigned __int8 *))(*(_QWORD *)v8 + 64LL))(v8, v7),
          Lpcwstr < 0) )
    {
      CHashTable<void,unsigned short>::AddPtr((CByteHashTable *)(a1 + 104), v7);
    }
    else
    {
      Lpcwstr = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)Lpcwstr;
}
