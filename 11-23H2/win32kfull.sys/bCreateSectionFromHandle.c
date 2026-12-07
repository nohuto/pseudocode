/*
 * XREFs of ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAU_FILEVIEW@@HPEAHE@Z
 * Callers:
 *     ?bCreateSection@@YAHPEBGPEAU_FILEVIEW@@HPEAHE@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAU_FILEVIEW@@HPEAH@Z
 *     EngMapFontFileFDInternal
 * Callees:
 *     ?bIsFileInSystemFontsDir@@YAHPEAX@Z
 *     ?ObtainSectionForNetworkedFontFile@@YAJPEAU_UNICODE_STRING@@PEAU_FILEVIEW@@PEAU_OBJECT_ATTRIBUTES@@PEAT_LARGE_INTEGER@@_N@Z
 *     ?ScrutinizeFontLoad@@YAJW4_W32KFontSourceType@@PEBG@Z
 *     ?TryGetFileDeviceRemoteBit@@YAJPEAXPEA_N@Z
 *     __security_check_cookie
 *     memset_0
 *     ZwWin32CreateSection
 */

__int64 __fastcall bCreateSectionFromHandle(
        void *a1,
        PCWSTR SourceString,
        struct _FILEVIEW *a3,
        int a4,
        int *a5,
        unsigned __int8 a6)
{
  const WCHAR *v7; // r15
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 v13; // rdx
  int v14; // ebx
  void *v15; // rax
  __int64 v16; // r15
  NTSTATUS v17; // r13d
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 result; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  unsigned int v27; // eax
  int v28; // [rsp+28h] [rbp-D8h]
  void *v29; // [rsp+38h] [rbp-C8h]
  bool v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+80h] [rbp-80h]
  int v35[4]; // [rsp+90h] [rbp-70h] BYREF
  void *v36[2]; // [rsp+A0h] [rbp-60h]
  __int128 v37; // [rsp+B0h] [rbp-50h]
  PCWSTR v38; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  struct _OBJECT_ATTRIBUTES v40; // [rsp+D8h] [rbp-28h] BYREF
  __int128 FileInformation; // [rsp+108h] [rbp+8h] BYREF
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int128 v43; // [rsp+120h] [rbp+20h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+40h]

  v38 = SourceString;
  *(&v40.Length + 1) = 0;
  *(&v40.Attributes + 1) = 0;
  v7 = SourceString;
  v42 = 0LL;
  v45 = 0LL;
  v31 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  DestinationString = 0LL;
  memset_0(&v33, 0, 0x50uLL);
  v10 = v34;
  *(_OWORD *)a3 = v33;
  *((_OWORD *)a3 + 1) = v10;
  v11 = *(_OWORD *)v36;
  v35[2] = 8 * (a6 & 1);
  *((_OWORD *)a3 + 2) = *(_OWORD *)v35;
  v12 = v37;
  *((_OWORD *)a3 + 3) = v11;
  *((_OWORD *)a3 + 4) = v12;
  RtlInitUnicodeString(&DestinationString, v7);
  v36[0] = a1;
  if ( a1
    && ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) >= 0
    && ZwQueryInformationFile(a1, &IoStatusBlock, &v43, 0x28u, FileBasicInformation) >= 0 )
  {
    v14 = (8 * (a6 & 1)) | 1;
    *(_QWORD *)&v33 = v44;
    v35[2] = v14;
    if ( a5 )
    {
      v15 = (void *)AllocFreeTmpBuffer(536LL);
      v16 = (__int64)v15;
      if ( !v15 )
      {
        return 0LL;
      }
      *a5 = 0;
      v17 = ZwQueryVolumeInformationFile(a1, &IoStatusBlock, v15, 0x218u, FileFsAttributeInformation);
      if ( v17 >= 0 && !_wcsnicmp((const wchar_t *)(v16 + 12), L"FAT", 3uLL) )
      {
        *a5 = 1;
      }
      FreeTmpBuffer(v16);
      if ( v17 < 0 )
      {
        return 0LL;
      }
      v7 = v38;
    }
    if ( a4 )
    {
      v27 = DWORD2(FileInformation);
      if ( a4 > 0 )
      {
        v27 = a4;
      }
      v31 = v27;
      if ( ZwSetInformationFile(a1, &IoStatusBlock, &v31, 8u, FileEndOfFileInformation) < 0 )
      {
        return 0LL;
      }
      v19 = v31;
      v18 = 0;
      *((_QWORD *)&FileInformation + 1) = (unsigned int)v31;
    }
    else
    {
      v18 = HIDWORD(FileInformation);
      v19 = DWORD2(FileInformation);
    }
    if ( !v18 )
    {
      DWORD2(v34) = v19;
      if ( (v14 & 8) == 0 )
      {
        v30 = 0;
        if ( (int)TryGetFileDeviceRemoteBit(a1, &v30) < 0 )
        {
          return 0LL;
        }
        v20 = v14 | (2 * v30);
        LOBYTE(v14) = v14 | (2 * v30);
        v35[2] = v20;
      }
      v40.Length = 48;
      v40.RootDirectory = 0LL;
      v40.Attributes = OBJ_KERNEL_HANDLE;
      v40.ObjectName = 0LL;
      *(_OWORD *)&v40.SecurityDescriptor = 0LL;
      if ( (v14 & 2) != 0 )
      {
        v21 = ObtainSectionForNetworkedFontFile(
                &DestinationString,
                (struct _FILEVIEW *)&v33,
                &v40,
                (union _LARGE_INTEGER *)&FileInformation + 1,
                a4 != 0);
      }
      else
      {
        v21 = ZwWin32CreateSection(v35, v13, &v40, (LARGE_INTEGER *)&FileInformation + 1, a4 != 0 ? 4 : 2, v28, a1, v29);
      }
      if ( v21 >= 0 )
      {
        if ( (unsigned int)bIsFileInSystemFontsDir(v36[0]) )
        {
          v35[2] |= 0x10u;
LABEL_22:
          result = 1LL;
          v23 = v34;
          *(_OWORD *)a3 = v33;
          v24 = *(_OWORD *)v35;
          *((_OWORD *)a3 + 1) = v23;
          v25 = *(_OWORD *)v36;
          *((_OWORD *)a3 + 2) = v24;
          v26 = v37;
          *((_OWORD *)a3 + 3) = v25;
          *((_OWORD *)a3 + 4) = v26;
          return result;
        }
        if ( ScrutinizeFontLoad(0LL, v7) >= 0 )
        {
          goto LABEL_22;
        }
      }
    }
  }
  return 0LL;
}
