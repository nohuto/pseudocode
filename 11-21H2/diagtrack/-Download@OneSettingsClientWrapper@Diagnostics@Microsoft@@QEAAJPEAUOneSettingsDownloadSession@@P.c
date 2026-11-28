/*
 * XREFs of ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x18014D15C
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x180203C9C (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@Z @ 0x180162CB8 (--$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsD.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@Z @ 0x180203B04 (--$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSetting.c)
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
  __int64 *j; // rbx
  __int64 *m; // rbx
  __int64 *ii; // rbx
  int v14; // edi
  __int64 **v15; // rax
  __int64 *v16; // rcx
  __int64 *kk; // rbx
  __int64 *v18; // rsi
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  __int64 *n; // rax
  __int64 v23; // rdx
  __int64 **v24; // rax
  __int64 *jj; // rax
  __int64 **v26; // rax
  __int64 *k; // rax
  __int64 **v28; // rax
  __int64 *i; // rax
  __int64 *v30; // rcx
  __int64 *v31; // rcx
  __int64 *v32; // rcx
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
  if ( DownloadConfig < 0 )
  {
    v20 = 132LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
      (const char *)(unsigned int)DownloadConfig);
    return (unsigned int)DownloadConfig;
  }
  else
  {
    j = (__int64 *)**((_QWORD **)this + 3);
    while ( !*((_BYTE *)j + 25) )
    {
      if ( *((_BYTE *)j + 33) )
      {
        v14 = OneSettingsSetConfigBoolProperty(*v5, *((unsigned int *)j + 7), *((unsigned __int8 *)j + 32));
        if ( v14 < 0 )
        {
          v23 = 140LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)v14);
          return (unsigned int)v14;
        }
      }
      v28 = (__int64 **)j[2];
      if ( *((_BYTE *)v28 + 25) )
      {
        for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
          j = i;
        j = i;
      }
      else
      {
        v30 = *v28;
        for ( j = (__int64 *)j[2]; !*((_BYTE *)v30 + 25); v30 = (__int64 *)*v30 )
          j = v30;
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
          v23 = 150LL;
          goto LABEL_28;
        }
      }
      v26 = (__int64 **)m[2];
      if ( *((_BYTE *)v26 + 25) )
      {
        for ( k = (__int64 *)m[1]; !*((_BYTE *)k + 25) && m == (__int64 *)k[2]; k = (__int64 *)k[1] )
          m = k;
        m = k;
      }
      else
      {
        v31 = *v26;
        for ( m = (__int64 *)m[2]; !*((_BYTE *)v31 + 25); v31 = (__int64 *)*v31 )
          m = v31;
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
          v23 = 160LL;
          goto LABEL_28;
        }
      }
      v15 = (__int64 **)ii[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( n = (__int64 *)ii[1]; !*((_BYTE *)n + 25) && ii == (__int64 *)n[2]; n = (__int64 *)n[1] )
          ii = n;
        ii = n;
      }
      else
      {
        v16 = *v15;
        for ( ii = (__int64 *)ii[2]; !*((_BYTE *)v16 + 25); v16 = (__int64 *)*v16 )
          ii = v16;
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
          v23 = 170LL;
          goto LABEL_28;
        }
      }
      v24 = (__int64 **)kk[2];
      if ( *((_BYTE *)v24 + 25) )
      {
        for ( jj = (__int64 *)kk[1]; !*((_BYTE *)jj + 25) && kk == (__int64 *)jj[2]; jj = (__int64 *)jj[1] )
          kk = jj;
        kk = jj;
      }
      else
      {
        v32 = *v24;
        for ( kk = (__int64 *)kk[2]; !*((_BYTE *)v32 + 25); v32 = (__int64 *)*v32 )
          kk = v32;
      }
    }
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 100) = 0;
    *((_QWORD *)this + 16) = &word_18035D8AA;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = &LocaleName;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = &LocaleName;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = &LocaleName;
    *((_QWORD *)this + 23) = 0LL;
    v18 = (__int64 *)((char *)this + 16);
    if ( *v18 )
    {
      v34 = *v18;
      v36 = 0;
      LastError = GetLastError();
      v33 = OneSettingsFreeDownloadResponse;
      wistd::invoke<long (*)(OneSettingsDownloadResponseImpl *),OneSettingsDownloadResponseImpl * &>(&v33, &v34);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v36);
    }
    v19 = a5;
    *v18 = 0LL;
    DownloadConfig = OneSettingsDownloadEndpoint(a2, a3, a4, v19, *v5, v18);
    if ( DownloadConfig < 0 )
    {
      v20 = 181LL;
      goto LABEL_22;
    }
    return 0LL;
  }
}
