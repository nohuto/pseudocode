/*
 * XREFs of SHGetCorrectOwnerSid @ 0x180391800
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_IsPathUnderUserProfilesFolder@@YAJPEBG@Z @ 0x1803913FC (-_IsPathUnderUserProfilesFolder@@YAJPEBG@Z.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x180391760 (McTemplateU0qz_EtwEventWriteTransfer.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(WCHAR *lpString1, PSID Sid, LPWSTR *StringSid)
{
  int v3; // r14d
  BOOL v5; // esi
  int IsPathUnderUserProfilesFolder; // ebx
  __int64 v9; // rcx
  HDPA *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rbx
  DWORD v17; // edi
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  HDPA *v20; // rbx
  HDPA *v21; // rax
  HDPA v22; // rax
  char *v23; // rax
  char *v24; // rbx
  signed int LastError; // eax
  int v26; // esi
  signed int v27; // eax
  bool v28; // zf
  signed int v29; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pData[70]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v34[266]; // [rsp+DCh] [rbp-24h] BYREF
  PSID Sida[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR Name[264]; // [rsp+300h] [rbp+200h] BYREF

  v3 = 0;
  *StringSid = 0LL;
  v5 = 0;
  IsPathUnderUserProfilesFolder = _IsPathUnderUserProfilesFolder(lpString1);
  if ( IsPathUnderUserProfilesFolder )
    goto LABEL_62;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v10 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      McTemplateU0qz_EtwEventWriteTransfer(v9, &GetCorrectOwnerSid_Lookup_Start, 1, lpString1);
      v10 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW((char *)v34, 260LL, (char *)lpString1);
    DPA_EnumCallback(*v10, (PFNDAENUMCALLBACK)_DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( pData[v13] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, (char *)pData, v13, 1LL, StringSid) >= 0 )
        v5 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(v12, &GetCorrectOwnerSid_Lookup_Start, v5, lpString1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v14,
        &GetCorrectOwnerSid_LookupFromRegistry_Start,
        v15,
        1u,
        (PEVENT_DATA_DESCRIPTOR)Sida);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    v16 = g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
    {
      DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagDPAProfilePaths>, 0LL);
      *v16 = 0LL;
    }
    v17 = 0;
    v18 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            &hKey);
    IsPathUnderUserProfilesFolder = v18;
    if ( v18 > 0 )
      IsPathUnderUserProfilesFolder = (unsigned __int16)v18 | 0x80070000;
    if ( IsPathUnderUserProfilesFolder >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v19 = RegEnumKeyExW(hKey, v17, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        IsPathUnderUserProfilesFolder = v19;
        if ( v19 )
        {
          if ( v19 != 259 )
          {
            if ( v19 > 0 )
              IsPathUnderUserProfilesFolder = (unsigned __int16)v19 | 0x80070000;
            goto LABEL_25;
          }
        }
        else
        {
          v3 = 1;
        }
        IsPathUnderUserProfilesFolder = 0;
LABEL_25:
        if ( v3
          && (IsPathUnderUserProfilesFolder = SHRegGetStringEx(hKey, Name, L"ProfileImagePath", 2u, pData, 0x104u),
              IsPathUnderUserProfilesFolder >= 0) )
        {
          v20 = (HDPA *)g_pdpaProfilePaths;
          if ( g_pdpaProfilePaths )
            goto LABEL_30;
          v21 = (HDPA *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
          v20 = v21;
          if ( v21 )
          {
            *v21 = 0LL;
            g_pdpaProfilePaths = v21;
LABEL_30:
            if ( *v20 || (v22 = DPA_Create(10), (*v20 = v22) != 0LL) )
            {
              v23 = (char *)LocalAlloc(0x40u, 0x294uLL);
              v24 = v23;
              if ( v23 )
              {
                if ( (int)StringCchCopyW(v23, 70LL, (char *)Name) >= 0
                  && (int)StringCchCopyW(v24 + 140, 260LL, (char *)pData) >= 0
                  && DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v24) == -1 )
                {
                  LocalFree(v24);
                }
              }
            }
            goto LABEL_37;
          }
          g_pdpaProfilePaths = 0LL;
LABEL_37:
          if ( (PathComparePaths(pData, lpString1) & 0xA) != 0 )
          {
            if ( !ConvertStringSidToSidW(Name, Sida) )
            {
              LastError = GetLastError();
              IsPathUnderUserProfilesFolder = LastError;
              if ( LastError > 0 )
                IsPathUnderUserProfilesFolder = (unsigned __int16)LastError | 0x80070000;
              if ( IsPathUnderUserProfilesFolder < 0 )
                goto LABEL_52;
            }
            v3 = 0;
            if ( ConvertSidToStringSidW(Sida[0], StringSid) )
            {
              v26 = 0;
            }
            else
            {
              v27 = GetLastError();
              v26 = -2147024896;
              if ( v27 <= 0 )
                v26 = v27;
            }
            LocalFree(Sida[0]);
            v5 = v26 >= 0;
            ++v17;
          }
          else
          {
            ++v17;
            v3 = 0;
          }
        }
        else
        {
LABEL_52:
          ++v17;
          v28 = v3 == 0;
          v3 = 0;
          if ( v28 )
          {
            RegCloseKey(hKey);
            break;
          }
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    if ( !v5 )
    {
LABEL_62:
      if ( ConvertSidToStringSidW(Sid, StringSid) )
      {
        return 0;
      }
      else
      {
        v29 = GetLastError();
        IsPathUnderUserProfilesFolder = v29;
        if ( v29 > 0 )
          return (unsigned __int16)v29 | 0x80070000;
      }
    }
  }
  return (unsigned int)IsPathUnderUserProfilesFolder;
}
