/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180545750
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B000 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x18038A390 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B22AC (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C7CA0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsPathSafeForAutoplay @ 0x18010E830 (IsPathSafeForAutoplay.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1805462BC (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805467C4 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r12d
  BOOL v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  const WCHAR *v17; // r15
  UINT v18; // esi
  signed int PrivateProfileStringW; // edi
  WCHAR *v20; // rdi
  __int16 v21; // r14
  char v22; // si
  unsigned int v23; // r8d
  __int16 v24; // r14
  char v25; // si
  unsigned int v26; // r8d
  __int64 v27; // rdx
  unsigned __int16 *v28; // rcx
  unsigned __int16 v29; // ax
  unsigned __int16 *v30; // rax
  WCHAR *p_pszStr1; // r9
  const unsigned __int16 *v32; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v34; // r8d
  __int64 v35; // rax
  unsigned __int16 *v36; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v39; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v40; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszStr1; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v42[263]; // [rsp+6Ah] [rbp-9Eh] BYREF
  WCHAR FileName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR Buffer[64]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v45[64]; // [rsp+508h] [rbp+400h] BYREF
  unsigned __int16 v46[272]; // [rsp+588h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA8h] [rbp+AA0h] BYREF

  v2 = 1;
  LODWORD(v37) = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 488))(this) )
      v3 = !CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1;
    v6 = !v3;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 360))(this)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this) )
    {
      goto LABEL_12;
    }
    v6 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) == 0;
  }
  if ( !v6 )
  {
LABEL_12:
    (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
    (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
    StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
    v7 = 260LL;
    v8 = FileName;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = (260 - v7) & -(__int64)(v7 != 0);
    if ( v7 )
    {
      v10 = 260 - v9;
      v11 = &FileName[v9];
      if ( v9 != 260 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"AutoRun.inf" - (char *)v11);
        do
        {
          if ( !v12 )
            break;
          v14 = *(_WORD *)&v13[(_QWORD)v11];
          if ( !v14 )
            break;
          *v11++ = v14;
          --v12;
          --v10;
        }
        while ( v10 );
      }
      v15 = v11 - 1;
      if ( v10 )
        v15 = v11;
      *v15 = 0;
    }
    if ( !IsPathSafeForAutoplay(FileName) )
    {
      *((_DWORD *)this + 143) = 1;
      return 0LL;
    }
    v17 = L"AutoRun.Amd64";
    v18 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
    {
      SetErrorMode(v18);
      *((_DWORD *)this + 143) = 1;
      return 0LL;
    }
    WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.Amd64", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      v17 = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v18);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      v20 = ReturnedString;
      if ( ReturnedString[0] )
      {
        while ( 1 )
        {
          GetPrivateProfileStringW(v17, v20, &c_szNULL, &pszStr1, 0x104u, FileName);
          if ( !StrCmpICW(v20, L"open") )
          {
            if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              v21 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v22 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v23);
              pv = 0LL;
              v36 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (void **)&v36, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v36, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v22 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v21 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v36);
              CoTaskMemFree(pv);
            }
            goto LABEL_78;
          }
          if ( !StrCmpICW(v20, L"ShellExecute") )
          {
            if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              v24 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v25 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( ExpandEnvironmentStringsW(
                     L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                     Dst,
                     0x208u) )
              {
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v26);
                StringCchCatW(Dst, 520LL, (char *)&pszStr1);
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
                v39 = 0LL;
                v36 = 0LL;
                CoTaskMemFree(0LL);
                CoTaskMemFree(v39);
                if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v39, (void **)&v36, 0LL) >= 0 )
                  CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v36, 0xFFFFFFFF);
                LoadStringW(g_hinst, ((v25 & 6) != 0) + 17419, &pszStr1, 260);
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
                CRegSupport::RSSetTextValue(
                  this,
                  L"shell\\AutoRun",
                  L"SetWorkingDirectoryFromTarget",
                  &pszStart,
                  0xFFFFFFFF);
                if ( (v24 & 0xFE0) != 0 )
                  CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
                CoTaskMemFree(v36);
                CoTaskMemFree(v39);
              }
            }
            goto LABEL_78;
          }
          if ( !StrCmpICW(v20, L"Icon") )
          {
            StringCchCopyW((char *)v46, 272LL, (char *)this + 52);
            StringCchCatW(v46, 272LL, (char *)&pszStr1);
            v40 = 0LL;
            v36 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v40);
            if ( SHEvaluateSystemCommandTemplateWithOptions(v46, 0, (LPWSTR *)&v40, (void **)&v36, 0LL) >= 0 )
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v36, 0xFFFFFFFF);
            CoTaskMemFree(v36);
            CoTaskMemFree(v40);
            goto LABEL_78;
          }
          if ( StrCmpICW(v20, L"Action") )
          {
            if ( StrCmpICW(v20, L"Label") )
            {
              if ( StrCmpICW(v20, L"shell") || StrCmpICW(&pszStr1, L"open") )
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                  || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                {
                  goto LABEL_78;
                }
                FileNameW = PathFindFileNameW(v20);
                if ( lstrcmpiW(FileNameW, L"command") )
                  CRegSupport::RSSetTextValue(this, v20, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                else
                  CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v34);
                p_pszStr1 = &pszStr1;
              }
              else
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                  goto LABEL_78;
                p_pszStr1 = (WCHAR *)L"Autorun";
              }
              v32 = v20;
            }
            else
            {
              p_pszStr1 = &pszStr1;
              v32 = L"_Autorun\\DefaultLabel";
            }
          }
          else
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_78;
            if ( pszStr1 == 64 )
            {
              v27 = 272LL;
              v28 = v46;
              do
              {
                if ( v27 == -2147483374 )
                  break;
                v29 = *(unsigned __int16 *)((char *)v28 + (char *)L"@" - (char *)v46);
                if ( !v29 )
                  break;
                *v28++ = v29;
                --v27;
              }
              while ( v27 );
              v30 = v28 - 1;
              if ( v27 )
                v30 = v28;
              *v30 = 0;
              StringCchCatW(v46, 272LL, (char *)this + 52);
              StringCchCatW(v46, 272LL, (char *)v42);
              p_pszStr1 = v46;
            }
            else
            {
              p_pszStr1 = &pszStr1;
            }
            v32 = L"_Autorun\\Action";
          }
          CRegSupport::RSSetTextValue(this, v32, 0LL, p_pszStr1, 0xFFFFFFFF);
LABEL_78:
          v35 = -1LL;
          do
            ++v35;
          while ( v20[v35] );
          v20 += v35 + 1;
          if ( !*v20 )
          {
            v2 = v37;
            break;
          }
        }
      }
      if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\AutoRun") )
      {
        LODWORD(v37) = 128;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, __int64 *))(*(_QWORD *)this + 88LL))(
               this,
               L"_Autorun\\Action",
               0LL,
               v45,
               &v37) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v45, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
