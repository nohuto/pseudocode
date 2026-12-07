/*
 * XREFs of ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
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
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cb; // [rsp+34h] [rbp-CCh] BYREF
  TemplateDownloadHelpers *v19; // [rsp+38h] [rbp-C8h]
  CHAR pv[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR WideCharStr[256]; // [rsp+140h] [rbp+40h] BYREF

  SizeInBytes = 0;
  v19 = (TemplateDownloadHelpers *)a2;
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
      {
        return (unsigned int)SizeInBytes;
      }
      SizeInBytes = IStream_Read(this, pv, cb);
      if ( SizeInBytes < 0 )
      {
        return (unsigned int)SizeInBytes;
      }
      if ( v9 >= 0x100 )
      {
        _report_rangecheckfailure();
      }
      pv[v9] = 0;
      if ( MultiByteToWideChar(0xFDE9u, 0, pv, -1, WideCharStr, 256) <= 0 )
      {
        return (unsigned int)-2147467259;
      }
      SizeInBytes = TemplateDownloadHelpers::GetSizeInBytes(this, (struct IStream *)&cb, v10);
      if ( SizeInBytes < 0 )
      {
        return (unsigned int)SizeInBytes;
      }
      v11 = cb;
      if ( cb > 0xA00000 )
      {
        return (unsigned int)-2147467259;
      }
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
            SizeInBytes = TemplateDownloadHelpers::WriteBytesToFile(v14, v12, WideCharStr, v17);
            if ( SizeInBytes >= 0 && !LOBYTE(v17[0]) )
            {
              SizeInBytes = TemplateDownloadHelpers::AddTemplateToArray(v19, WideCharStr, v15);
              if ( SizeInBytes >= 0 )
              {
                CTemplateDownloader::CopyLocallyUpdateableFile(a3, WideCharStr);
              }
            }
          }
          else
          {
            SizeInBytes = CTemplateDownloader::AddTemplateToInMemoryCache(a3, WideCharStr, (const CHAR *)v14, v12);
          }
        }
      }
      else
      {
        SizeInBytes = -2147024882;
      }
      operator delete((__int64)v14);
    }
    else
    {
      v5 = 1;
    }
    if ( SizeInBytes < 0 )
    {
      return (unsigned int)SizeInBytes;
    }
  }
  return (unsigned int)SizeInBytes;
}
