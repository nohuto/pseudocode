/*
 * XREFs of SdbShouldBlockPackageLaunch
 * Callers:
 *     ?HampAppCreate@@YAJPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AslLogCallPrintf
 *     CompatCacheLookupPackage
 *     Feature_PackagedAppLaunchBlock__private_ReportDeviceUsage
 *     memset_0
 *     SdbInitDatabase
 *     SdbpApphelpExeInfo
 *     SdbpEscapeQuoteInMsg
 *     SdbReleaseDatabase
 *     SdbTagRefToTagID
 *     StringCchCatW
 */

__int64 __fastcall SdbShouldBlockPackageLaunch(const wchar_t *a1, __int64 a2, _DWORD *a3, int a4)
{
  HMODULE v4; // r15
  unsigned int v7; // r14d
  int *v8; // rsi
  unsigned __int16 *v9; // r13
  unsigned __int16 *v10; // r12
  int ValueW; // eax
  const char *v12; // r9
  __int64 v13; // r8
  _DWORD *v14; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  __int64 v17; // r8
  wchar_t *v18; // rcx
  wchar_t v19; // ax
  wchar_t *v20; // rax
  __int64 v21; // r8
  wchar_t *v22; // rax
  __int64 v23; // r9
  wchar_t *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  char *v27; // r8
  wchar_t v28; // r9
  wchar_t *v29; // rax
  HRESULT v30; // eax
  LSTATUS v31; // eax
  __int64 inited; // rax
  __int64 v33; // rcx
  int v34; // edi
  int v35; // edi
  const unsigned __int16 *v36; // r8
  const unsigned __int16 *v37; // r11
  LSTATUS v38; // eax
  LSTATUS v39; // eax
  LSTATUS v40; // eax
  LSTATUS v41; // eax
  LSTATUS v42; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v48; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v50; // [rsp+64h] [rbp-9Ch] BYREF
  int v51; // [rsp+68h] [rbp-98h]
  _DWORD *v52; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  int v54; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 ***v55; // [rsp+88h] [rbp-78h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v57[7]; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v59; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v60; // [rsp+E8h] [rbp-18h]
  int v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+114h] [rbp+14h]
  unsigned __int16 Buffer[50]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v64[50]; // [rsp+194h] [rbp+94h] BYREF
  BYTE Data[4]; // [rsp+1F8h] [rbp+F8h] BYREF
  BYTE pvData[4]; // [rsp+1FCh] [rbp+FCh] BYREF
  BYTE v67[4]; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int16 v68[262]; // [rsp+204h] [rbp+104h] BYREF
  wchar_t pszDest[400]; // [rsp+410h] [rbp+310h] BYREF

  v4 = 0LL;
  v52 = a3;
  pszSrc = a1;
  P = 0LL;
  v54 = 0;
  v55 = 0LL;
  v48 = 0;
  v7 = 0;
  v51 = a4;
  v8 = 0LL;
  memset_0(v57, 0, 0x88uLL);
  memset_0(Buffer, 0, 0x2D4uLL);
  hkey = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  cbData = 4;
  pcbData = 100;
  v50 = 100;
  v9 = 0LL;
  v10 = 0LL;
  *v52 = 0;
  Feature_PackagedAppLaunchBlock__private_ReportDeviceUsage();
  ValueW = CompatCacheLookupPackage(&P, &v54, a1, a2);
  if ( ValueW < 0 )
  {
    v12 = "CompatCacheLookupPackage failed [%x]";
    v13 = 453LL;
LABEL_3:
    LODWORD(phkResult) = ValueW;
    AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", v13, (__int64)v12, phkResult);
LABEL_4:
    *v52 = 0;
    goto LABEL_5;
  }
  v14 = P;
  if ( !P || !*((_DWORD *)P + 41) )
  {
    v7 = 1;
    goto LABEL_92;
  }
  if ( _InterlockedCompareExchange(&dword_1800DB7D4, 0, 1) )
  {
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v4 = Library;
    if ( !Library )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 470LL, (__int64)"Load ntdll failed");
      goto LABEL_4;
    }
    ProcAddress = GetProcAddress(Library, "RtlGetPersistedStateLocation");
    if ( !ProcAddress )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbShouldBlockPackageLaunch",
        477LL,
        (__int64)"Get RtlGetPersistedStateLocation failed");
      goto LABEL_4;
    }
    if ( (int)ProcAddress(L"AppCompatFlags", 0LL, 0LL, 0LL, ::pszSrc, 240, 0LL) < 0 )
    {
      v17 = 120LL;
      v18 = ::pszSrc;
      do
      {
        if ( v17 == -2147483526 )
        {
          break;
        }
        v19 = *(wchar_t *)((char *)v18
                         + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags"
                         - (char *)::pszSrc);
        if ( !v19 )
        {
          break;
        }
        *v18++ = v19;
        --v17;
      }
      while ( v17 );
      v20 = v18 - 1;
      if ( v17 )
      {
        v20 = v18;
      }
      *v20 = 0;
      if ( !v17 )
      {
        LODWORD(phkResult) = -2147024774;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbShouldBlockPackageLaunch",
          492LL,
          (__int64)"StringCchCopyW failed [%x]",
          phkResult);
        goto LABEL_4;
      }
    }
    v21 = 120LL;
    v22 = ::pszSrc;
    do
    {
      if ( !*v22 )
      {
        break;
      }
      ++v22;
      --v21;
    }
    while ( v21 );
    v23 = (120 - v21) & -(__int64)(v21 != 0);
    if ( v21 )
    {
      v24 = &::pszSrc[v23];
      v25 = 120 - v23;
      if ( 120 != v23 )
      {
        v26 = 2147483646LL;
        v27 = (char *)((char *)L"\\PackagedApps\\" - (char *)v24);
        do
        {
          if ( !v26 )
          {
            break;
          }
          v28 = *(wchar_t *)((char *)v24 + (_QWORD)v27);
          if ( !v28 )
          {
            break;
          }
          *v24 = v28;
          --v26;
          ++v24;
          --v25;
        }
        while ( v25 );
      }
      v29 = v24 - 1;
      if ( v25 )
      {
        v29 = v24;
      }
      *v29 = 0;
    }
  }
  StringCchCatW(pszDest, 0x190uLL, ::pszSrc);
  v30 = StringCchCatW(pszDest, 0x190uLL, pszSrc);
  if ( v30 < 0 )
  {
    LODWORD(phkResult) = v30;
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbShouldBlockPackageLaunch",
      503LL,
      (__int64)"StringCchCatW failed [%x]",
      phkResult);
    goto LABEL_4;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, pszDest, 0, 0xF003Fu, &hkey) )
  {
    if ( !hkey )
    {
      v31 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, pszDest, 0, 0LL, 0, 0xF003Fu, 0LL, &hkey, 0LL);
      if ( v31 )
      {
        LODWORD(phkResulta) = v31;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbShouldBlockPackageLaunch",
          595LL,
          (__int64)"RegCreateKeyEx failed %d",
          phkResulta);
        goto LABEL_4;
      }
    }
    inited = SdbInitDatabase();
    v8 = (int *)inited;
    if ( !inited )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 606LL, (__int64)"SdbInitDatabase failed");
      goto LABEL_4;
    }
    if ( !(unsigned int)SdbTagRefToTagID(inited, v14[41], &v55, (int *)&v48)
      || !v55
      || !(unsigned int)SdbpApphelpExeInfo(v33, (__int64)v55, v48, v57) )
    {
      goto LABEL_4;
    }
    v34 = v58;
    *v52 = v58 == 2;
    v9 = SdbpEscapeQuoteInMsg(v59);
    v10 = SdbpEscapeQuoteInMsg(v60);
    v35 = v34 - 1;
    if ( v35 )
    {
      if ( v35 == 1 )
      {
        *(_DWORD *)Data = 2;
      }
    }
    else
    {
      *(_DWORD *)Data = 1;
    }
    v36 = &word_1800B66B4;
    if ( v9 )
    {
      v36 = v9;
    }
    if ( (int)RtlStringCchCopyW(Buffer, 50LL, v36) < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 648LL, (__int64)"AppName is too long");
      goto LABEL_4;
    }
    if ( v10 )
    {
      v37 = v10;
    }
    if ( (int)RtlStringCchCopyW(v64, 50LL, v37) < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 656LL, (__int64)"VendorName is too long");
      goto LABEL_4;
    }
    *(_DWORD *)pvData = v61;
    *(_DWORD *)v67 = v62;
    v38 = RegSetValueExW(hkey, L"dwBlock", 0, 4u, Data, cbData);
    if ( v38 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 670LL, (__int64)"RegSetValueEx failed %d", v38);
    }
    v39 = RegSetValueExW(hkey, L"dwFwLinkNumber", 0, 4u, pvData, cbData);
    if ( v39 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 680LL, (__int64)"RegSetValueEx failed %d", v39);
    }
    v40 = RegSetValueExW(hkey, L"dwKbNumber", 0, 4u, v67, cbData);
    if ( v40 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 690LL, (__int64)"RegSetValueEx failed %d", v40);
    }
    v41 = RegSetValueExW(hkey, L"AppName", 0, 1u, (const BYTE *)Buffer, pcbData);
    if ( v41 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 700LL, (__int64)"RegSetValueEx failed %d", v41);
    }
    v42 = RegSetValueExW(hkey, L"VendorName", 0, 1u, (const BYTE *)v64, v50);
    if ( v42 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 710LL, (__int64)"RegSetValueEx failed %d", v42);
    }
    if ( !v51 )
    {
      goto LABEL_90;
    }
    goto LABEL_85;
  }
  ValueW = RegGetValueW(hkey, 0LL, L"dwBlock", 0x18u, 0LL, Data, &cbData);
  if ( ValueW )
  {
    v13 = 521LL;
LABEL_40:
    v12 = "RegGetValue failed %d";
    goto LABEL_3;
  }
  if ( !*(_DWORD *)Data )
  {
    v7 = 1;
    goto LABEL_92;
  }
  if ( *(_DWORD *)Data == 2 )
  {
    *v52 = 1;
  }
  if ( v51 )
  {
    ValueW = RegGetValueW(hkey, 0LL, L"dwFwLinkNumber", 0x18u, 0LL, pvData, &cbData);
    if ( ValueW )
    {
      v13 = 543LL;
      goto LABEL_40;
    }
    ValueW = RegGetValueW(hkey, 0LL, L"dwKbNumber", 0x18u, 0LL, v67, &cbData);
    if ( ValueW )
    {
      v13 = 555LL;
      goto LABEL_40;
    }
    ValueW = RegGetValueW(hkey, 0LL, L"AppName", 2u, 0LL, Buffer, &pcbData);
    if ( ValueW )
    {
      v13 = 567LL;
      goto LABEL_40;
    }
    ValueW = RegGetValueW(hkey, 0LL, L"VendorName", 2u, 0LL, v64, &v50);
    if ( ValueW )
    {
      v13 = 579LL;
      goto LABEL_40;
    }
LABEL_85:
    if ( *(_DWORD *)Data )
    {
      if ( (int)RtlStringCchCopyW(v68, 256LL, pszSrc) < 0 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbShouldBlockPackageLaunch", 719LL, (__int64)"PackageFullName is too long");
        goto LABEL_4;
      }
      ValueW = RtlPublishWnfStateData(WNF_CMPT_BLOCKED_APP, 0LL, Buffer, 0x2D4u, 0LL);
      if ( ValueW < 0 )
      {
        v12 = "RtlPublishWnfStateData failed, 0x%x";
        v13 = 732LL;
        goto LABEL_3;
      }
    }
  }
LABEL_90:
  v7 = 1;
LABEL_5:
  if ( v8 )
  {
    SdbReleaseDatabase(v8);
  }
LABEL_92:
  if ( hkey )
  {
    RegCloseKey(hkey);
    hkey = 0LL;
  }
  if ( v4 )
  {
    FreeLibrary(v4);
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  }
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return v7;
}
