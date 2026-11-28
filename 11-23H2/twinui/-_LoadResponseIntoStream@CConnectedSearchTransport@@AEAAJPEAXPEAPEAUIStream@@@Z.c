/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801CF4C4
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SHCreateMemoryStream @ 0x1801608B8 (SHCreateMemoryStream.c)
 */

__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *a2,
        struct IStream **a3)
{
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int Error; // edi
  void *v9; // rbx
  struct IStream *v10; // rax
  CConnectedSearchTransport *dwNumberOfBytesRead; // [rsp+40h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+50h] [rbp+30h] BYREF

  dwNumberOfBytesRead = this;
  *a3 = 0LL;
  pstm = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&pstm,
                     &dwNumberOfBytesRead);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
  Error = SHCreateMemoryStream(v7, v6, (IStream **)v5);
  if ( Error >= 0 )
  {
    v9 = operator new[](0x1000uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      while ( 1 )
      {
        LODWORD(dwNumberOfBytesRead) = 0;
        if ( !InternetReadFile(a2, v9, 0x1000u, (LPDWORD)&dwNumberOfBytesRead) )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            break;
        }
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          Error = IStream_Write(pstm, v9, (ULONG)dwNumberOfBytesRead);
          if ( Error < 0 )
            break;
          if ( (_DWORD)dwNumberOfBytesRead )
            continue;
        }
        Error = IStream_Reset(pstm);
        break;
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v9);
    if ( Error >= 0 )
    {
      v10 = pstm;
      pstm = 0LL;
      *a3 = v10;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)Error;
}
