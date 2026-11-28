/*
 * XREFs of ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180106664
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18020DDFC (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@Z @ 0x180117974 (--$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsD.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@Z @ 0x18020DC6C (--$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSetting.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::Download(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this,
        struct OneSettingsDownloadSession *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  _QWORD *v5; // r14
  int DownloadConfig; // ebx
  __int64 v11; // rdx
  __int64 *j; // rbx
  int v14; // edi
  __int64 **v15; // rax
  __int64 *i; // rax
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 *m; // rbx
  __int64 **v20; // rax
  __int64 *k; // rax
  __int64 *v22; // rcx
  __int64 *ii; // rbx
  __int64 **v24; // rax
  __int64 *n; // rax
  __int64 *v26; // rcx
  __int64 *kk; // rbx
  __int64 **v28; // rax
  __int64 *jj; // rax
  __int64 *v30; // rcx
  __int64 *v31; // rsi
  const wchar_t *v32; // r9
  __int64 v33; // [rsp+30h] [rbp-10h] BYREF
  __int64 v34; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v36; // [rsp+70h] [rbp+30h] BYREF
  DWORD LastError; // [rsp+74h] [rbp+34h]

  v5 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    v33 = *((_QWORD *)this + 1);
    v36 = 0;
    LastError = GetLastError();
    v34 = OneSettingsFreeDownloadConfig;
    wistd::invoke<long (*)(OneSettingsDownloadConfigImpl *),OneSettingsDownloadConfigImpl * &>(&v34, &v33);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v36);
  }
  *v5 = 0LL;
  DownloadConfig = OneSettingsCreateDownloadConfig(v5);
  if ( DownloadConfig >= 0 )
  {
    j = (__int64 *)**((_QWORD **)this + 3);
    while ( !*((_BYTE *)j + 25) )
    {
      if ( *((_BYTE *)j + 33) )
      {
        v14 = OneSettingsSetConfigBoolProperty(*v5, *((unsigned int *)j + 7), *((unsigned __int8 *)j + 32));
        if ( v14 < 0 )
        {
          v18 = 140LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)v14);
          return (unsigned int)v14;
        }
      }
      v15 = (__int64 **)j[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
          j = i;
        j = i;
      }
      else
      {
        v17 = *v15;
        for ( j = (__int64 *)j[2]; !*((_BYTE *)v17 + 25); v17 = (__int64 *)*v17 )
          j = v17;
      }
    }
    m = (__int64 *)**((_QWORD **)this + 5);
    while ( !*((_BYTE *)m + 25) )
    {
      if ( *((_BYTE *)m + 36) )
      {
        v14 = OneSettingsSetConfigDwordProperty(*v5, *((unsigned int *)m + 7), *((unsigned int *)m + 8));
        if ( v14 < 0 )
        {
          v18 = 150LL;
          goto LABEL_20;
        }
      }
      v20 = (__int64 **)m[2];
      if ( *((_BYTE *)v20 + 25) )
      {
        for ( k = (__int64 *)m[1]; !*((_BYTE *)k + 25) && m == (__int64 *)k[2]; k = (__int64 *)k[1] )
          m = k;
        m = k;
      }
      else
      {
        v22 = *v20;
        for ( m = (__int64 *)m[2]; !*((_BYTE *)v22 + 25); v22 = (__int64 *)*v22 )
          m = v22;
      }
    }
    ii = (__int64 *)**((_QWORD **)this + 7);
    while ( !*((_BYTE *)ii + 25) )
    {
      if ( *((_BYTE *)ii + 48) )
      {
        v14 = OneSettingsSetConfigHandleProperty(*v5, *((unsigned int *)ii + 8), ii[5]);
        if ( v14 < 0 )
        {
          v18 = 160LL;
          goto LABEL_20;
        }
      }
      v24 = (__int64 **)ii[2];
      if ( *((_BYTE *)v24 + 25) )
      {
        for ( n = (__int64 *)ii[1]; !*((_BYTE *)n + 25) && ii == (__int64 *)n[2]; n = (__int64 *)n[1] )
          ii = n;
        ii = n;
      }
      else
      {
        v26 = *v24;
        for ( ii = (__int64 *)ii[2]; !*((_BYTE *)v26 + 25); v26 = (__int64 *)*v26 )
          ii = v26;
      }
    }
    kk = (__int64 *)**((_QWORD **)this + 9);
    while ( !*((_BYTE *)kk + 25) )
    {
      if ( kk[6] )
      {
        v14 = OneSettingsSetConfigWideStringProperty(*v5, *((unsigned int *)kk + 8), kk[5]);
        if ( v14 < 0 )
        {
          v18 = 170LL;
          goto LABEL_20;
        }
      }
      v28 = (__int64 **)kk[2];
      if ( *((_BYTE *)v28 + 25) )
      {
        for ( jj = (__int64 *)kk[1]; !*((_BYTE *)jj + 25) && kk == (__int64 *)jj[2]; jj = (__int64 *)jj[1] )
          kk = jj;
        kk = jj;
      }
      else
      {
        v30 = *v28;
        for ( kk = (__int64 *)kk[2]; !*((_BYTE *)v30 + 25); v30 = (__int64 *)*v30 )
          kk = v30;
      }
    }
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 100) = 0;
    *((_QWORD *)this + 16) = &word_18039969C;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = &LocaleName;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = &LocaleName;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = &LocaleName;
    *((_QWORD *)this + 23) = 0LL;
    v31 = (__int64 *)((char *)this + 16);
    if ( *v31 )
    {
      v34 = *v31;
      v36 = 0;
      LastError = GetLastError();
      v33 = OneSettingsFreeDownloadResponse;
      wistd::invoke<long (*)(OneSettingsDownloadResponseImpl *),OneSettingsDownloadResponseImpl * &>(&v33, &v34);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v36);
    }
    v32 = a5;
    *v31 = 0LL;
    DownloadConfig = OneSettingsDownloadEndpoint(a2, a3, a4, v32, *v5, v31);
    if ( DownloadConfig < 0 )
    {
      v11 = 181LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  else
  {
    v11 = 132LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
      (const char *)(unsigned int)DownloadConfig);
    return (unsigned int)DownloadConfig;
  }
}
