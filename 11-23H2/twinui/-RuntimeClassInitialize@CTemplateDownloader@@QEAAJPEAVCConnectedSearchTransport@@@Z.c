/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801CA714
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1801B1924 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801C3BE4 (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C7D80 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801C9050 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801C93C8 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801C9518 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x1801CAE1C (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801CB34C (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(
        CTemplateDownloader *this,
        struct CConnectedSearchTransport *a2)
{
  unsigned __int16 **v3; // rdx
  int SystemDirectoryPath; // ebx
  unsigned __int16 **v5; // rdx
  unsigned __int16 **v6; // rdx
  HANDLE FirstFile; // r15
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // al
  WCHAR *cFileName; // r14
  const unsigned __int16 *v13; // r8
  __int64 v14; // r9
  const unsigned __int16 *v15; // rdx
  LSTATUS ValueW; // eax
  int v17; // ecx
  bool v18; // zf
  DWORD v19; // edi
  bool v20; // sf
  LSTATUS v21; // eax
  int v22; // ecx
  bool v23; // zf
  bool v24; // sf
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 4, (__int64)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((unsigned __int16 **)this + 10, v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((unsigned __int16 **)this + 13, v5);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (CTemplateDownloader *)((char *)this + 128),
                              v6);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 10), L"*.xaml");
        if ( SystemDirectoryPath >= 0 )
        {
          FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
          if ( FirstFile != (HANDLE)-1LL )
          {
            do
            {
              PathRemoveExtensionW(FindFileData.cFileName);
              v10 = -1LL;
              do
                ++v10;
              while ( FindFileData.cFileName[v10] );
              if ( !v10 || (v11 = 1, FindFileData.cFileName[0] != 33) )
                v11 = 0;
              cFileName = FindFileData.cFileName;
              if ( v11 )
                cFileName = &FindFileData.cFileName[1];
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 176),
                                      cFileName,
                                      v8,
                                      v9);
              if ( SystemDirectoryPath < 0 )
                break;
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 208),
                                      cFileName,
                                      v13,
                                      v14);
              if ( SystemDirectoryPath < 0 )
                break;
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
        }
        if ( SystemDirectoryPath >= 0 )
        {
          v15 = (const unsigned __int16 *)*((_QWORD *)this + 16);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 23);
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(this, v15, L"*.dll", 0);
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  pdwType = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"TemplateSigning",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData);
  v17 = ValueW;
  if ( ValueW )
  {
    v19 = pcbData;
    if ( ValueW == 234 )
      goto LABEL_29;
LABEL_28:
    v20 = v17 < 0;
    if ( v17 <= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  if ( pdwType != 4 )
  {
    if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
      goto LABEL_23;
    v18 = (_WORD)pvData == 49;
    goto LABEL_27;
  }
  v18 = pvData == 1;
  if ( pvData <= 1 )
  {
LABEL_27:
    v17 = 0;
    v19 = v18;
    goto LABEL_28;
  }
LABEL_23:
  v19 = pcbData;
LABEL_29:
  v20 = 1;
LABEL_30:
  if ( !v20 )
    *((_BYTE *)this + 152) = v19;
  pcbData = 0;
  pdwType = 4;
  v21 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"StrictSigning",
          0x10000012u,
          &pcbData,
          &pvData,
          &pdwType);
  v22 = v21;
  if ( v21 )
  {
    if ( v21 != 234 )
    {
LABEL_42:
      v24 = v22 < 0;
      if ( v22 <= 0 )
        goto LABEL_44;
    }
  }
  else if ( pcbData == 4 )
  {
    v23 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_41;
  }
  else if ( pdwType == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v23 = (_WORD)pvData == 49;
LABEL_41:
    v22 = 0;
    v19 = v23;
    goto LABEL_42;
  }
  v24 = 1;
LABEL_44:
  if ( !v24 )
    *((_BYTE *)this + 153) = v19 != 0;
  return (unsigned int)SystemDirectoryPath;
}
