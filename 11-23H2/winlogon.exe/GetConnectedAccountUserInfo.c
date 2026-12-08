/*
 * XREFs of GetConnectedAccountUserInfo
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual
 * Callees:
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsAdminAccountFromSid
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_DD
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        unsigned __int16 *lpAccountName,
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
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  int LastError; // ebx
  unsigned __int16 v20; // dx
  int v21; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r15
  int v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  unsigned __int16 v25; // dx
  LPWSTR ReferencedDomainName; // [rsp+20h] [rbp-E0h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v32; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR *v33; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v34; // [rsp+68h] [rbp-98h]
  _DWORD *v35; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v37; // [rsp+7Ch] [rbp-84h]
  int v38; // [rsp+80h] [rbp-80h] BYREF
  __int16 v39; // [rsp+84h] [rbp-7Ch]
  WCHAR v40[264]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v34 = a3;
  v35 = a4;
  v9 = 0;
  v29 = 0LL;
  cbSid = 68;
  v33 = 0LL;
  memset_0(v40, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  Source2 = 0;
  v37 = 2816;
  v38 = 0;
  v39 = 3072;
  v32 = 68;
  *v6 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_66;
    }
    v25 = 26;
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
  {
    ++v12;
  }
  while ( a2[v12] );
  v13 = v12 + 2;
  if ( (unsigned int)(v12 + 2) < 2 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 27;
LABEL_53:
    WPP_SF_D(v18->Logger, v20, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
LABEL_67:
    v9 = LastError;
    goto LABEL_68;
  }
  do
  {
    ++v11;
  }
  while ( lpAccountName[v11] );
  if ( (int)v11 + v13 < (unsigned int)v11 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 28;
    goto LABEL_53;
  }
  v14 = 2LL * (unsigned int)(v11 + v13);
  if ( v14 > 0xFFFFFFFF )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 29;
    goto LABEL_53;
  }
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned int)v14;
  v17 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v14);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v33);
  v33 = v17;
  if ( !v17 )
  {
    v18 = WPP_GLOBAL_Control;
    LastError = 14;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 30;
    goto LABEL_53;
  }
  v21 = StringCchPrintfW(v17, v16 >> 1, L"%ws\\%ws", a2, lpAccountName);
  if ( v21 )
  {
    LastError = 1359;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(ReferencedDomainName) = 1359;
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x1Fu,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v21,
        ReferencedDomainName);
    }
    goto LABEL_67;
  }
  v6 = v34;
LABEL_35:
  if ( !LookupAccountNameW(0LL, v17, Sid, &cbSid, v40, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 32;
    goto LABEL_53;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) != 6 )
  {
    if ( RtlCompareMemory(SidIdentifierAuthority, &v38, 6uLL) == 6 )
    {
      goto LABEL_56;
    }
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
LABEL_66:
      LastError = 1315;
      goto LABEL_67;
    }
    v25 = 35;
LABEL_65:
    WPP_SF_(v24->Logger, v25, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    goto LABEL_66;
  }
  if ( v17 == lpAccountName )
  {
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
    LastError = CustomParseLookupName(v17, &v29);
    if ( LastError )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_67;
      }
      v20 = 33;
      goto LABEL_53;
    }
    lpAccountName = v29;
  }
  cchReferencedDomainName = 261;
  if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v32, v40, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_67;
    }
    v20 = 34;
    goto LABEL_53;
  }
  v23 = IsAdminAccountFromSid(Sid);
  *v35 = v23;
LABEL_56:
  *v6 = 1;
LABEL_68:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v33);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
  return v9;
}
