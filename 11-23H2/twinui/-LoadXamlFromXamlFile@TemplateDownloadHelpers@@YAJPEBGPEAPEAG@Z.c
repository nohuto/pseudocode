/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801C9D54
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801C96DC (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(
        LPCWSTR pszFile,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 *ppstm; // rbx
  HRESULT v6; // edi
  ULARGE_INTEGER v7; // rsi
  void *v8; // rbx
  IStream *pstm; // [rsp+58h] [rbp+10h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  ppstm = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&pstm,
                        &pui);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm);
  v6 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, (IStream **)ppstm);
  if ( v6 >= 0 && IStream_Size(pstm, &pui) >= 0 )
  {
    v7 = pui;
    v8 = CoTaskMemAlloc(pui.QuadPart + 1);
    if ( v8 )
    {
      v6 = IStream_Reset(pstm);
      if ( v6 >= 0 )
      {
        v6 = IStream_Read(pstm, v8, v7.LowPart);
        if ( v6 >= 0 )
        {
          *((_BYTE *)v8 + v7.QuadPart) = 0;
          v6 = SHAnsiToUnicodeCPAlloc(65001LL, v8, &v12);
          if ( v6 >= 0 )
            *(_QWORD *)a2 = v12;
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v6;
}
