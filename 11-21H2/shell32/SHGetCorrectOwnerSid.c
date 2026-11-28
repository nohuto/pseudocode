/*
 * XREFs of SHGetCorrectOwnerSid @ 0x18009AF90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x18031B754 (McTemplateU0qz_EtwEventWriteTransfer.c)
 */

signed int __fastcall SHGetCorrectOwnerSid(LPCWCH lpString1, PSID Sid, LPWSTR *StringSid)
{
  LPWSTR *v3; // rdi
  PSID v4; // r15
  unsigned int v6; // r13d
  __int64 v7; // rcx
  HDPA *v8; // rbx
  signed int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  DWORD v13; // r12d
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  int v16; // r15d
  LSTATUS ValueW; // eax
  HDPA *v18; // rbx
  char *v19; // rax
  char *v20; // rbx
  __int64 v21; // rdx
  char *v22; // r8
  char *v23; // rcx
  __int16 v24; // ax
  _WORD *v25; // rax
  __int64 v26; // rdx
  __int16 v27; // cx
  HDPA *v28; // rcx
  const WCHAR *v29; // r8
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  signed int result; // eax
  HDPA v34; // rax
  HDPA *v35; // rax
  const WCHAR *v36; // rax
  const WCHAR *i; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r9
  signed int LastError; // eax
  signed int v42; // eax
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR pData[70]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v49[266]; // [rsp+ECh] [rbp-14h] BYREF
  PSID Sida[2]; // [rsp+300h] [rbp+200h] BYREF
  _WORD pvData[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Name[264]; // [rsp+520h] [rbp+420h] BYREF

  *StringSid = 0LL;
  v3 = StringSid;
  v4 = Sid;
  Context = 0LL;
  v6 = 0;
  if ( !InitOnceExecuteOnce(&stru_180758DE0, InitCachedProfilesPath, 0LL, &Context)
    || (PathComparePaths((LPCWCH)Context, lpString1) & 0xC) == 0 )
  {
    goto LABEL_80;
  }
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v8 = (HDPA *)g_pdpaProfilePaths;
  if ( !g_pdpaProfilePaths )
  {
    v9 = 0;
    goto LABEL_5;
  }
  if ( *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      McTemplateU0qz_EtwEventWriteTransfer(v7, &GetCorrectOwnerSid_Lookup_Start, 1LL, lpString1);
      v8 = (HDPA *)g_pdpaProfilePaths;
    }
    v9 = 0;
    pData[0] = 0;
    StringCchCopyW(v49, 0x104uLL, lpString1);
    DPA_EnumCallback(*v8, _DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v40 = -1LL;
      do
        ++v40;
      while ( pData[v40] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v39, v38, pData) >= 0 )
        v6 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(v39, &GetCorrectOwnerSid_Lookup_Start, v6, lpString1);
LABEL_5:
    ReleaseSRWLockShared(&g_srwProfilePathsLock);
    if ( v6 )
      return v9;
    goto LABEL_6;
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
LABEL_6:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &GetCorrectOwnerSid_LookupFromRegistry_Start, v11, 1LL, Sida);
  AcquireSRWLockExclusive(&g_srwProfilePathsLock);
  v12 = g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagDPAProfilePaths>, 0LL);
    *v12 = 0LL;
  }
  v13 = 0;
  v14 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
          0,
          0x20019u,
          (PHKEY)&Context);
  v9 = v14;
  if ( v14 > 0 )
    v9 = (unsigned __int16)v14 | 0x80070000;
  if ( v9 >= 0 )
  {
    while ( 1 )
    {
      cchName = 260;
      v15 = RegEnumKeyExW((HKEY)Context, v13, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      v9 = v15;
      if ( !v15 )
        break;
      v16 = 0;
      if ( v15 == 259 )
        goto LABEL_14;
      if ( v15 > 0 )
        v9 = (unsigned __int16)v15 | 0x80070000;
LABEL_15:
      if ( !v16 )
        goto LABEL_49;
      pcbData = 520;
      ValueW = RegGetValueW((HKEY)Context, Name, L"ProfileImagePath", 2u, 0LL, pvData, &pcbData);
      v9 = ValueW;
      if ( ValueW )
      {
        pvData[0] = 0;
        if ( ValueW > 0 )
          v9 = (unsigned __int16)ValueW | 0x80070000;
      }
      if ( v9 < 0 )
        goto LABEL_49;
      v18 = (HDPA *)g_pdpaProfilePaths;
      if ( !g_pdpaProfilePaths )
      {
        v35 = (HDPA *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = v35;
        if ( !v35 )
        {
          g_pdpaProfilePaths = 0LL;
          goto LABEL_33;
        }
        *v35 = 0LL;
        g_pdpaProfilePaths = v35;
      }
      if ( *v18 || (v34 = DPA_Create(10), (*v18 = v34) != 0LL) )
      {
        v19 = (char *)LocalAlloc(0x40u, 0x294uLL);
        v20 = v19;
        if ( v19 )
        {
          v21 = 70LL;
          v22 = (char *)((char *)Name - v19);
          v23 = v19;
          while ( v21 != -2147483576 )
          {
            v24 = *(_WORD *)&v22[(_QWORD)v23];
            if ( !v24 )
              break;
            *(_WORD *)v23 = v24;
            v23 += 2;
            if ( !--v21 )
            {
              *((_WORD *)v23 - 1) = 0;
              goto LABEL_33;
            }
          }
          v25 = v20 + 140;
          *(_WORD *)v23 = 0;
          v26 = 260LL;
          while ( v26 != -2147483386 )
          {
            v27 = *(_WORD *)((char *)v25 + (char *)pvData - (v20 + 140));
            if ( !v27 )
              break;
            *v25++ = v27;
            if ( !--v26 )
            {
              *(v25 - 1) = 0;
              goto LABEL_33;
            }
          }
          v28 = (HDPA *)g_pdpaProfilePaths;
          *v25 = 0;
          if ( DPA_InsertPtr(*v28, 0x7FFFFFFF, v20) == -1 )
            LocalFree(v20);
        }
      }
LABEL_33:
      v29 = pvData;
      if ( (unsigned __int64)pvData < 0x10000 )
      {
        if ( SHGetFolderPathW(0LL, (unsigned int)pvData | 0x4000, 0LL, 0, pData) < 0 )
          goto LABEL_49;
        v29 = pData;
      }
      v30 = -1LL;
      do
        ++v30;
      while ( v29[v30] );
      if ( v30 && v29[v30 - 1] == 92 )
        --v30;
      v31 = -1LL;
      do
        ++v31;
      while ( lpString1[v31] );
      if ( v31 && lpString1[v31 - 1] == 92 )
        --v31;
      if ( v30 <= v31 )
      {
        v32 = v30;
        if ( lpString1[v30] != 92 )
          v32 = v31;
        if ( v32 == v30 && CompareStringOrdinal(lpString1, v32, v29, v30, 1) == 2 )
        {
          if ( v30 < v31 )
          {
            v36 = &lpString1[v30 + 1];
            for ( i = &lpString1[v31]; v36 < i; ++v36 )
            {
              if ( *v36 == 92 )
                break;
            }
          }
          if ( ConvertStringSidToSidW(Name, Sida) )
            goto LABEL_66;
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          if ( v9 >= 0 )
          {
LABEL_66:
            v3 = StringSid;
            if ( ConvertSidToStringSidW(Sida[0], StringSid) )
            {
              v9 = 0;
              goto LABEL_68;
            }
            v42 = GetLastError();
            v9 = v42;
            if ( v42 > 0 )
              v9 = (unsigned __int16)v42 | 0x80070000;
            if ( v9 >= 0 )
LABEL_68:
              v6 = 1;
            else
              v6 = 0;
            LocalFree(Sida[0]);
            goto LABEL_49;
          }
        }
      }
      v3 = StringSid;
LABEL_49:
      ++v13;
      if ( !v16 )
      {
        RegCloseKey((HKEY)Context);
        v4 = Sid;
        goto LABEL_51;
      }
    }
    v16 = 1;
LABEL_14:
    v9 = 0;
    goto LABEL_15;
  }
LABEL_51:
  ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
  if ( v6 )
    return v9;
LABEL_80:
  if ( ConvertSidToStringSidW(v4, v3) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
