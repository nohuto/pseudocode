/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     SHCreateMemoryStream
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
          {
            break;
          }
        }
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          Error = IStream_Write(pstm, v9, (ULONG)dwNumberOfBytesRead);
          if ( Error < 0 )
          {
            break;
          }
          if ( (_DWORD)dwNumberOfBytesRead )
          {
            continue;
          }
        }
        Error = IStream_Reset(pstm);
        break;
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete((__int64)v9);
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
