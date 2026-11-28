/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802400D0
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180240564 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18023DCC8 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18023E898 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18023EF74 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18023FCFC (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x18024041C (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180240BCC (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  HINTERNET v5; // r14
  DWORD LastError; // eax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pswzServerName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  HINTERNET v15; // [rsp+90h] [rbp+30h] BYREF

  v15 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  pswzServerName = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v3 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)&v8, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = WinHttpConnect(*(HINTERNET *)(a1 + 112), pswzServerName, v8, 0);
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v15);
    if ( v5 )
    {
      v15 = v5;
      v3 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, &v8);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v15 = 0LL;
        SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
        *(_QWORD *)(a1 + 120) = v5;
        *(_WORD *)(a1 + 152) = v8;
        *(_DWORD *)(a1 + 156) = HIDWORD(v8);
        DH_SSTRING::operator=((__int64 *)(a1 + 160), &v9);
        DH_SSTRING::operator=((__int64 *)(a1 + 168), &v10);
        DH_SSTRING::operator=((__int64 *)(a1 + 176), (__int64 *)&pswzServerName);
        DH_SSTRING::operator=((__int64 *)(a1 + 184), &v12);
        DH_SSTRING::operator=((__int64 *)(a1 + 192), &v13);
        DH_SSTRING::operator=((__int64 *)(a1 + 200), &v14);
        CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0);
        goto LABEL_7;
      }
    }
    else
    {
      v15 = 0LL;
      LastError = GetLastError();
      v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v4 = v3;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(&v8);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v15);
  return v4;
}
