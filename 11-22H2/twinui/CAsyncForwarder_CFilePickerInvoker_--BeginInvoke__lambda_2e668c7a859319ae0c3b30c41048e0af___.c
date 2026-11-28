/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803CD7A0
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803D3670 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803CF96C (_lambda_2e668c7a859319ae0c3b30c41048e0af_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // edi
  __int64 *v8; // rsi
  __int64 *v9; // rdi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( *(_BYTE *)(a1 + 48) )
  {
    v7 = -2147023673;
  }
  else
  {
    v8 = (__int64 *)(a1 + 40);
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       a1 + 40,
                       &v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    v7 = lambda_2e668c7a859319ae0c3b30c41048e0af_::operator()(a2, v9);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
      v7 = 0;
      *a3 = *v8;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v7;
}
