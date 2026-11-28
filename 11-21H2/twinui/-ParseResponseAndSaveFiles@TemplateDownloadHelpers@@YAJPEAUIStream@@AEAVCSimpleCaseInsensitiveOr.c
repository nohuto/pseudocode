/*
 * XREFs of ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801AE660
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801ABDD0 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800A8D78 (__report_rangecheckfailure.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AC470 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x1801AC524 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801AC99C (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z @ 0x1801ADBAC (-GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x1801AF390 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ParseResponseAndSaveFiles(
        IStream *this,
        struct IStream *a2,
        RTL_SRWLOCK *a3,
        struct CTemplateDownloader *a4)
{
  signed int SizeInBytes; // edi
  char v5; // r14
  char v6; // r13
  unsigned __int64 v9; // rbx
  unsigned int *v10; // r8
  ULONG v11; // edi
  ULONG v12; // esi
  TemplateDownloadHelpers *v13; // rax
  TemplateDownloadHelpers *v14; // rbx
  const unsigned __int16 *v15; // r8
  bool *lpWideCharStr; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cb; // [rsp+34h] [rbp-CCh] BYREF
  TemplateDownloadHelpers *v20; // [rsp+38h] [rbp-C8h]
  CHAR pv[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR WideCharStr[256]; // [rsp+140h] [rbp+40h] BYREF

  SizeInBytes = 0;
  v20 = (TemplateDownloadHelpers *)a2;
  v5 = 0;
  v6 = (char)a4;
  while ( !v5 )
  {
    if ( TemplateDownloadHelpers::GetSizeInBytes(this, (struct IStream *)&cb, (unsigned int *)a3) >= 0 )
    {
      v9 = cb;
      v5 = 0;
      SizeInBytes = cb >= 0x100 ? 0x80004005 : 0;
      if ( cb >= 0x100 )
        return (unsigned int)SizeInBytes;
      SizeInBytes = IStream_Read(this, pv, cb);
      if ( SizeInBytes < 0 )
        return (unsigned int)SizeInBytes;
      if ( v9 >= 0x100 )
        _report_rangecheckfailure();
      pv[v9] = 0;
      if ( MultiByteToWideChar(0xFDE9u, 0, pv, -1, WideCharStr, 256) <= 0 )
        return (unsigned int)-2147467259;
      SizeInBytes = TemplateDownloadHelpers::GetSizeInBytes(this, (struct IStream *)&cb, v10);
      if ( SizeInBytes < 0 )
        return (unsigned int)SizeInBytes;
      v11 = cb;
      if ( cb > 0xA00000 )
        return (unsigned int)-2147467259;
      v12 = cb;
      v13 = (TemplateDownloadHelpers *)operator new[](cb, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        SizeInBytes = IStream_Read(this, v13, v11);
        if ( SizeInBytes >= 0 )
        {
          if ( v6 )
          {
            SizeInBytes = TemplateDownloadHelpers::WriteBytesToFile(v14, v12, WideCharStr, v18, lpWideCharStr);
            if ( SizeInBytes >= 0 && !LOBYTE(v18[0]) )
            {
              SizeInBytes = TemplateDownloadHelpers::AddTemplateToArray(
                              v20,
                              (struct CSimpleCaseInsensitiveOrdinalStringArray *)WideCharStr,
                              v15);
              if ( SizeInBytes >= 0 )
                CTemplateDownloader::CopyLocallyUpdateableFile(a3, WideCharStr);
            }
          }
          else
          {
            SizeInBytes = CTemplateDownloader::AddTemplateToInMemoryCache(
                            a3,
                            (const unsigned __int16 *)WideCharStr,
                            (const CHAR *)v14,
                            v12);
          }
        }
      }
      else
      {
        SizeInBytes = -2147024882;
      }
      operator delete(v14);
    }
    else
    {
      v5 = 1;
    }
    if ( SizeInBytes < 0 )
      return (unsigned int)SizeInBytes;
  }
  return (unsigned int)SizeInBytes;
}
