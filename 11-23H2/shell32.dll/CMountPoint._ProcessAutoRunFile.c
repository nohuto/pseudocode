/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     SHELL32_CMountPoint_ProcessAutoRunFile
 * Callees:
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsPathSafeForAutoplay
 *     SHEvaluateSystemCommandTemplateWithOptions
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
  __int16 v23; // r14
  char v24; // si
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  WCHAR *p_pszStr1; // r9
  const unsigned __int16 *v30; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v32; // rax
  unsigned __int16 *v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v36; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v37; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszStr1; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v39[263]; // [rsp+6Ah] [rbp-9Eh] BYREF
  WCHAR FileName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR Buffer[64]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v42[64]; // [rsp+508h] [rbp+400h] BYREF
  unsigned __int16 v43[272]; // [rsp+588h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA8h] [rbp+AA0h] BYREF

  v2 = 1;
  LODWORD(v34) = 1;
  if ( *((_DWORD *)this + 143) )
  {
    return v2;
  }
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 488))(this) )
    {
      v3 = !CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1;
    }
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
      {
        break;
      }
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
          {
            break;
          }
          v14 = *(_WORD *)&v13[(_QWORD)v11];
          if ( !v14 )
          {
            break;
          }
          *v11++ = v14;
          --v12;
          --v10;
        }
        while ( v10 );
      }
      v15 = v11 - 1;
      if ( v10 )
      {
        v15 = v11;
      }
      *v15 = 0;
    }
    if ( !IsPathSafeForAutoplay(FileName) )
    {
      *((_DWORD *)this + 143) = 1;
      return 0LL;
    }
    v17 = L"AutoRun.Amd64";
    v18 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW((__int64)FileName, 0LL) )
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
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1);
              pv = 0LL;
              v33 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (void **)&v33, 0LL) >= 0 )
              {
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v33, 0xFFFFFFFF);
              }
              LoadStringW(g_hinst, ((v22 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v21 & 0xFE0) != 0 )
              {
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              }
              CoTaskMemFree(v33);
              CoTaskMemFree(pv);
            }
            goto LABEL_78;
          }
          if ( !StrCmpICW(v20, L"ShellExecute") )
          {
            if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              v23 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v24 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( ExpandEnvironmentStringsW(
                     L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                     Dst,
                     0x208u) )
              {
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1);
                StringCchCatW(Dst, 520LL, (char *)&pszStr1);
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
                v36 = 0LL;
                v33 = 0LL;
                CoTaskMemFree(0LL);
                CoTaskMemFree(v36);
                if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v36, (void **)&v33, 0LL) >= 0 )
                {
                  CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v33, 0xFFFFFFFF);
                }
                LoadStringW(g_hinst, ((v24 & 6) != 0) + 17419, &pszStr1, 260);
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
                CRegSupport::RSSetTextValue(
                  this,
                  L"shell\\AutoRun",
                  L"SetWorkingDirectoryFromTarget",
                  &pszStart,
                  0xFFFFFFFF);
                if ( (v23 & 0xFE0) != 0 )
                {
                  CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
                }
                CoTaskMemFree(v33);
                CoTaskMemFree(v36);
              }
            }
            goto LABEL_78;
          }
          if ( !StrCmpICW(v20, L"Icon") )
          {
            StringCchCopyW((char *)v43, 272LL, (char *)this + 52);
            StringCchCatW(v43, 272LL, (char *)&pszStr1);
            v37 = 0LL;
            v33 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v37);
            if ( SHEvaluateSystemCommandTemplateWithOptions(v43, 0, (LPWSTR *)&v37, (void **)&v33, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v33, 0xFFFFFFFF);
            }
            CoTaskMemFree(v33);
            CoTaskMemFree(v37);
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
                {
                  CRegSupport::RSSetTextValue(this, v20, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                }
                else
                {
                  CMountPoint::_QualifyCommandToDrive(this, &pszStr1);
                }
                p_pszStr1 = &pszStr1;
              }
              else
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                {
                  goto LABEL_78;
                }
                p_pszStr1 = (WCHAR *)L"Autorun";
              }
              v30 = v20;
            }
            else
            {
              p_pszStr1 = &pszStr1;
              v30 = L"_Autorun\\DefaultLabel";
            }
          }
          else
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_78;
            }
            if ( pszStr1 == 64 )
            {
              v25 = 272LL;
              v26 = v43;
              do
              {
                if ( v25 == -2147483374 )
                {
                  break;
                }
                v27 = *(unsigned __int16 *)((char *)v26 + (char *)L"@" - (char *)v43);
                if ( !v27 )
                {
                  break;
                }
                *v26++ = v27;
                --v25;
              }
              while ( v25 );
              v28 = v26 - 1;
              if ( v25 )
              {
                v28 = v26;
              }
              *v28 = 0;
              StringCchCatW(v43, 272LL, (char *)this + 52);
              StringCchCatW(v43, 272LL, (char *)v39);
              p_pszStr1 = v43;
            }
            else
            {
              p_pszStr1 = &pszStr1;
            }
            v30 = L"_Autorun\\Action";
          }
          CRegSupport::RSSetTextValue(this, v30, 0LL, p_pszStr1, 0xFFFFFFFF);
LABEL_78:
          v32 = -1LL;
          do
          {
            ++v32;
          }
          while ( v20[v32] );
          v20 += v32 + 1;
          if ( !*v20 )
          {
            v2 = v34;
            break;
          }
        }
      }
      if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\AutoRun") )
      {
        LODWORD(v34) = 128;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, __int64 *))(*(_QWORD *)this + 88LL))(
               this,
               L"_Autorun\\Action",
               0LL,
               v42,
               &v34) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v42, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
