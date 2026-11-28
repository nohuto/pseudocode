/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x1801CB218
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801CA4E0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801C97A0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        TemplateDownloadHelpers *this,
        unsigned __int64 cb,
        PCWSTR pszMore,
        unsigned __int16 *a4)
{
  unsigned __int16 **v8; // r8
  int FilePathForDownloadedTemplate; // ebx
  __int64 *ppstm; // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_BYTE *)a4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v14 = -1LL;
  v15 = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszMore,
                                    (unsigned __int16 **)&pszPath,
                                    v8);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    if ( PathFileExistsW(pszPath) )
    {
      *(_BYTE *)a4 = 1;
    }
    else
    {
      pstm = 0LL;
      *(_BYTE *)a4 = 0;
      ppstm = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&pstm,
                            &v12);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, (IStream **)ppstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        if ( cb > 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = -2147024362;
        }
        else
        {
          FilePathForDownloadedTemplate = IStream_Write(pstm, this, cb);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectedSearch_TemplateWrittenToDisk,
                (const wchar_t *)pszMore);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pstm);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
