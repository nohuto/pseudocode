/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z
 * Callees:
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     __security_check_cookie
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
  __int64 v9; // rcx
  char v10; // al
  WCHAR *cFileName; // r14
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rdx
  LSTATUS ValueW; // eax
  int v15; // ecx
  bool v16; // zf
  DWORD v17; // edi
  bool v18; // sf
  LSTATUS v19; // eax
  int v20; // ecx
  bool v21; // zf
  bool v22; // sf
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 4, (__int64)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((char **)this + 10, v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((char **)this + 13, v5);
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
              v9 = -1LL;
              do
              {
                ++v9;
              }
              while ( FindFileData.cFileName[v9] );
              if ( !v9 || (v10 = 1, FindFileData.cFileName[0] != 33) )
              {
                v10 = 0;
              }
              cFileName = FindFileData.cFileName;
              if ( v10 )
              {
                cFileName = &FindFileData.cFileName[1];
              }
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 176),
                                      cFileName,
                                      v8);
              if ( SystemDirectoryPath < 0 )
              {
                break;
              }
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 208),
                                      cFileName,
                                      v12);
              if ( SystemDirectoryPath < 0 )
              {
                break;
              }
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
        }
        if ( SystemDirectoryPath >= 0 )
        {
          v13 = (const unsigned __int16 *)*((_QWORD *)this + 16);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 23);
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(this, v13, L"*.dll", 0);
          if ( SystemDirectoryPath >= 0 )
          {
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
          }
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
  v15 = ValueW;
  if ( ValueW )
  {
    v17 = pcbData;
    if ( ValueW == 234 )
    {
      goto LABEL_29;
    }
LABEL_28:
    v18 = v15 < 0;
    if ( v15 <= 0 )
    {
      goto LABEL_30;
    }
    goto LABEL_29;
  }
  if ( pdwType != 4 )
  {
    if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
    {
      goto LABEL_23;
    }
    v16 = (_WORD)pvData == 49;
    goto LABEL_27;
  }
  v16 = pvData == 1;
  if ( pvData <= 1 )
  {
LABEL_27:
    v15 = 0;
    v17 = v16;
    goto LABEL_28;
  }
LABEL_23:
  v17 = pcbData;
LABEL_29:
  v18 = 1;
LABEL_30:
  if ( !v18 )
  {
    *((_BYTE *)this + 152) = v17;
  }
  pcbData = 0;
  pdwType = 4;
  v19 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"StrictSigning",
          0x10000012u,
          &pcbData,
          &pvData,
          &pdwType);
  v20 = v19;
  if ( v19 )
  {
    if ( v19 != 234 )
    {
LABEL_42:
      v22 = v20 < 0;
      if ( v20 <= 0 )
      {
        goto LABEL_44;
      }
    }
  }
  else if ( pcbData == 4 )
  {
    v21 = pvData == 1;
    if ( pvData <= 1 )
    {
      goto LABEL_41;
    }
  }
  else if ( pdwType == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v21 = (_WORD)pvData == 49;
LABEL_41:
    v20 = 0;
    v17 = v21;
    goto LABEL_42;
  }
  v22 = 1;
LABEL_44:
  if ( !v22 )
  {
    *((_BYTE *)this + 153) = v17 != 0;
  }
  return (unsigned int)SystemDirectoryPath;
}
