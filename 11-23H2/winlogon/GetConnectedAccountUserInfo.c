/*
 * XREFs of GetConnectedAccountUserInfo @ 0x1400A6A28
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400A701C (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     WPP_SF_DD @ 0x140088744 (WPP_SF_DD_ea_140088744.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x1400A604C (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400A6980 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsAdminAccountFromSid @ 0x1400A75E0 (IsAdminAccountFromSid.c)
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        WCHAR *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        PSID Sid)
{
  _DWORD *v6; // r12
  unsigned int v9; // esi
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 v14; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int64 v16; // r12
  WCHAR *v17; // r14
  CUser *v18; // rcx
  int LastError; // ebx
  __int64 v20; // rdx
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r15
  int v22; // eax
  CUser *v23; // rcx
  __int64 v24; // rdx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v30; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR *v31; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v32; // [rsp+68h] [rbp-98h]
  _DWORD *v33; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v35; // [rsp+7Ch] [rbp-84h]
  int v36; // [rsp+80h] [rbp-80h] BYREF
  __int16 v37; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName[264]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v32 = a3;
  v33 = a4;
  v9 = 0;
  v27 = 0LL;
  cbSid = 68;
  v31 = 0LL;
  memset_0(ReferencedDomainName, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  Source2 = 0;
  v35 = 2816;
  v36 = 0;
  v37 = 3072;
  v30 = 68;
  *v6 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v24 = 26LL;
    goto LABEL_65;
  }
  if ( !a2 || !*a2 )
  {
    v17 = lpAccountName;
    goto LABEL_35;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + 2;
  if ( (unsigned int)(v12 + 2) < 2 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 27LL;
LABEL_53:
    WPP_SF_D(*((_QWORD *)v18 + 2), v20, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_67:
    v9 = LastError;
    goto LABEL_68;
  }
  do
    ++v11;
  while ( lpAccountName[v11] );
  if ( (int)v11 + v13 < (unsigned int)v11 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 28LL;
    goto LABEL_53;
  }
  v14 = 2LL * (unsigned int)(v11 + v13);
  if ( v14 > 0xFFFFFFFF )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 29LL;
    goto LABEL_53;
  }
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned int)v14;
  v17 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v14);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v31);
  v31 = v17;
  if ( !v17 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 14;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 30LL;
    goto LABEL_53;
  }
  if ( (unsigned int)StringCchPrintfW((unsigned __int16 *)v17, v16 >> 1, L"%ws\\%ws", a2, lpAccountName) )
  {
    LastError = 1359;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    goto LABEL_67;
  }
  v6 = v32;
LABEL_35:
  if ( !LookupAccountNameW(0LL, v17, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 32LL;
    goto LABEL_53;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) != 6 )
  {
    if ( RtlCompareMemory(SidIdentifierAuthority, &v36, 6uLL) == 6 )
      goto LABEL_56;
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_66:
      LastError = 1315;
      goto LABEL_67;
    }
    v24 = 35LL;
LABEL_65:
    WPP_SF_(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    goto LABEL_66;
  }
  if ( v17 == lpAccountName )
  {
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
    LastError = CustomParseLookupName((const unsigned __int16 *)v17, &v27);
    if ( LastError )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v20 = 33LL;
      goto LABEL_53;
    }
    lpAccountName = (WCHAR *)v27;
  }
  cchReferencedDomainName = 261;
  if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v30, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v20 = 34LL;
    goto LABEL_53;
  }
  v22 = IsAdminAccountFromSid(Sid);
  *v33 = v22;
LABEL_56:
  *v6 = 1;
LABEL_68:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v31);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
  return v9;
}
