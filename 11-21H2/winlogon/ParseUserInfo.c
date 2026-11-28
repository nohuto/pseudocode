/*
 * XREFs of ParseUserInfo @ 0x1400903CC
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14008F8C0 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14008F224 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14008FD5C (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 */

__int64 __fastcall ParseUserInfo(
        _DWORD *pAuthBuffer,
        DWORD cbAuthBuffer,
        _DWORD *a3,
        _QWORD *a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // esi
  _DWORD *v6; // rbx
  int v8; // r15d
  void *pszDomainName; // r14
  void *v10; // r12
  void *pszPassword; // rdi
  DWORD LastError; // ebx
  SIZE_T v13; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T v15; // rbx
  HANDLE v16; // rax
  SIZE_T v17; // rdi
  HANDLE v18; // rax
  DWORD v19; // edi
  CUser *v20; // rcx
  __int64 v21; // rdx
  unsigned int UnMarshalledUserName; // eax
  __int64 v23; // r14
  __int64 v24; // rbx
  unsigned int v25; // ebx
  HANDLE v26; // rax
  unsigned int v27; // eax
  __int64 v28; // r9
  CUser *v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // ebx
  HANDLE v32; // rax
  unsigned int v33; // eax
  unsigned __int16 *v34; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v40; // [rsp+60h] [rbp-A0h] BYREF
  void *v41; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v42; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v43; // [rsp+78h] [rbp-88h]
  void *v44; // [rsp+80h] [rbp-80h] BYREF
  PVOID pAuthBuffera; // [rsp+88h] [rbp-78h]
  _QWORD *v46; // [rsp+90h] [rbp-70h]
  unsigned __int16 **v47; // [rsp+98h] [rbp-68h]
  WCHAR domain[344]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR user[520]; // [rsp+350h] [rbp+250h] BYREF

  v5 = 0;
  pAuthBuffera = pAuthBuffer;
  *a3 = 0;
  v6 = a3;
  *a4 = 0LL;
  v46 = a4;
  v8 = 0;
  v43 = a3;
  pszDomainName = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  v47 = a5;
  pszPassword = 0LL;
  v39 = 0;
  pcchMaxUserName = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  v41 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  if ( cbAuthBuffer < 0x38 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        cbAuthBuffer);
    }
    goto LABEL_61;
  }
  if ( *pAuthBuffer != 513 && *pAuthBuffer != 2 && *pAuthBuffer != 7 )
    goto LABEL_61;
  if ( CredUnPackAuthenticationBufferW(
         0,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &pcchMaxUserName,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    goto LABEL_57;
  }
  LastError = GetLastError();
  if ( LastError == 122 )
  {
    if ( pcchMaxDomainName )
    {
      v13 = 2LL * pcchMaxDomainName;
      ProcessHeap = GetProcessHeap();
      pszDomainName = HeapAlloc(ProcessHeap, 8u, v13);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
      v41 = pszDomainName;
      if ( !pszDomainName )
        goto LABEL_48;
    }
    if ( pcchMaxUserName )
    {
      v15 = 2LL * pcchMaxUserName;
      v16 = GetProcessHeap();
      v10 = HeapAlloc(v16, 8u, v15);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
      v40 = v10;
      if ( !v10 )
        goto LABEL_48;
    }
    if ( pcchMaxPassword )
    {
      v17 = 2LL * pcchMaxPassword;
      v18 = GetProcessHeap();
      pszPassword = HeapAlloc(v18, 8u, v17);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v44);
      v44 = pszPassword;
      if ( !pszPassword )
        goto LABEL_48;
    }
    if ( !CredUnPackAuthenticationBufferW(
            0,
            pAuthBuffera,
            cbAuthBuffer,
            (LPWSTR)v10,
            &pcchMaxUserName,
            (LPWSTR)pszDomainName,
            &pcchMaxDomainName,
            (LPWSTR)pszPassword,
            &pcchMaxPassword) )
    {
      v19 = GetLastError();
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_37;
      }
      v21 = 13LL;
LABEL_36:
      WPP_SF_d(*((_QWORD *)v20 + 2), v21, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v19);
LABEL_37:
      v5 = v19;
      goto LABEL_61;
    }
    memset(pszPassword, 0, 2LL * pcchMaxPassword);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v42);
    UnMarshalledUserName = GetUnMarshalledUserName((const WCHAR *)v10, &v39, &v42);
    if ( UnMarshalledUserName )
    {
      v5 = UnMarshalledUserName;
      goto LABEL_61;
    }
    v8 = v39;
    if ( !pcchMaxDomainName && !v39 )
    {
      memset_0(user, 0, 0x404uLL);
      memset_0(domain, 0, 0x2A4uLL);
      v19 = CredUIParseUserNameW((PCWSTR)v10, user, 0x202u, domain, 0x152u);
      if ( v19 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_37;
        }
        v21 = 14LL;
        goto LABEL_36;
      }
      v23 = -1LL;
      v24 = -1LL;
      do
        ++v24;
      while ( user[v24] );
      v25 = v24 + 1;
      v26 = GetProcessHeap();
      v10 = HeapAlloc(v26, 8u, 2 * v25);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
      v40 = v10;
      if ( !v10 )
        goto LABEL_48;
      v27 = StringCchCopyW((char *)v10, v25, (char *)user);
      v28 = v27;
      if ( v27 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v30 = 15LL;
LABEL_54:
        WPP_SF_d(*((_QWORD *)v29 + 2), v30, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v28);
LABEL_55:
        v5 = 87;
        goto LABEL_61;
      }
      do
        ++v23;
      while ( domain[v23] );
      v31 = v23 + 1;
      v32 = GetProcessHeap();
      pszDomainName = HeapAlloc(v32, 8u, 2 * v23 + 2);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
      v41 = pszDomainName;
      if ( !pszDomainName )
      {
LABEL_48:
        v5 = 14;
        goto LABEL_61;
      }
      v33 = StringCchCopyW((char *)pszDomainName, v31, (char *)domain);
      v28 = v33;
      if ( v33 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v30 = 16LL;
        goto LABEL_54;
      }
    }
    v6 = v43;
LABEL_57:
    v41 = 0LL;
    *v46 = pszDomainName;
    if ( v8 )
    {
      v34 = v42;
      v42 = 0LL;
    }
    else
    {
      v40 = 0LL;
      v34 = (unsigned __int16 *)v10;
    }
    *v47 = v34;
    *v6 = 1;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
  }
  v5 = LastError;
LABEL_61:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v42);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v44);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v40);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v41);
  return v5;
}
