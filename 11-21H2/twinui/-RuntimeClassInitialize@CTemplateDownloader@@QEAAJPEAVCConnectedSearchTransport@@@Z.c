/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801AEE14
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x180196278 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801A837C (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AC470 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801AD740 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801ADAB8 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801ADC08 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x1801AF504 (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801AFA34 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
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
  WCHAR *cFileName; // rsi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rdx
  LSTATUS ValueW; // eax
  signed int v15; // ecx
  signed int v16; // esi
  bool v17; // zf
  DWORD v18; // edi
  LSTATUS v19; // eax
  bool v20; // zf
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 4, (__int64)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((void **)this + 10, v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((void **)this + 13, v5);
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
                ++v9;
              while ( FindFileData.cFileName[v9] );
              if ( !v9 || (v10 = 1, FindFileData.cFileName[0] != 33) )
                v10 = 0;
              cFileName = FindFileData.cFileName;
              if ( v10 )
                cFileName = &FindFileData.cFileName[1];
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 176),
                                      (struct CSimpleCaseInsensitiveOrdinalStringArray *)cFileName,
                                      v8);
              if ( SystemDirectoryPath < 0 )
                break;
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 208),
                                      (struct CSimpleCaseInsensitiveOrdinalStringArray *)cFileName,
                                      v12);
              if ( SystemDirectoryPath < 0 )
                break;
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
  v15 = ValueW;
  LOWORD(v16) = 13;
  if ( !ValueW )
  {
    LOWORD(v15) = 13;
    if ( pdwType == 4 )
    {
      v17 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_23:
        v15 = 0;
        v18 = v17;
        goto LABEL_32;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v17 = (_WORD)pvData == 49;
      goto LABEL_23;
    }
    goto LABEL_30;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v15) = 13;
LABEL_30:
    v15 = (unsigned __int16)v15 | 0x80070000;
    goto LABEL_31;
  }
  if ( ValueW > 0 )
    goto LABEL_30;
LABEL_31:
  v18 = pcbData;
LABEL_32:
  if ( v15 >= 0 )
    *((_BYTE *)this + 152) = v18;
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
  if ( !v19 )
  {
    if ( pcbData == 4 )
    {
      v20 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_37:
        v16 = 0;
        v18 = v20;
        goto LABEL_44;
      }
    }
    else if ( pdwType == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v20 = (_WORD)pvData == 49;
      goto LABEL_37;
    }
    goto LABEL_43;
  }
  if ( v19 == 234 || (v16 = v19, v19 > 0) )
LABEL_43:
    v16 = (unsigned __int16)v16 | 0x80070000;
LABEL_44:
  if ( v16 >= 0 )
    *((_BYTE *)this + 153) = v18 != 0;
  return (unsigned int)SystemDirectoryPath;
}
