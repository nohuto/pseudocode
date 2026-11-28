/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212EBC
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180210080 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180211178 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802112DC (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212A6C (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18021398C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, WCHAR *a2)
{
  void *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  int v6; // ecx
  HINTERNET v7; // rax
  HINTERNET v8; // r14
  signed int LastError; // eax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pswzServerName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  pswzServerName = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)&v13, a2);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v7 = WinHttpConnect(*(HINTERNET *)(a1 + 112), pswzServerName, v13, 0);
  v8 = v7;
  if ( !v7 )
  {
    v3 = 0LL;
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v5 = -2147467259;
    }
    v6 = v5;
    goto LABEL_3;
  }
  v3 = v7;
  v4 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
LABEL_2:
    v6 = v4;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_16;
  }
  v3 = 0LL;
  v10 = *(void **)(a1 + 120);
  if ( v10 )
    WinHttpCloseHandle(v10);
  *(_QWORD *)(a1 + 120) = v8;
  *(_WORD *)(a1 + 152) = v13;
  *(_DWORD *)(a1 + 156) = HIDWORD(v13);
  DH_SSTRING::operator=((_QWORD *)(a1 + 160), &v14);
  DH_SSTRING::operator=((_QWORD *)(a1 + 168), &v15);
  DH_SSTRING::operator=((_QWORD *)(a1 + 176), (__int64 *)&pswzServerName);
  DH_SSTRING::operator=((_QWORD *)(a1 + 184), &v17);
  DH_SSTRING::operator=((_QWORD *)(a1 + 192), &v18);
  DH_SSTRING::operator=((_QWORD *)(a1 + 200), &v19);
  *(_DWORD *)(a1 + 224) = 0;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(a1 + 216));
  *(_DWORD *)(a1 + 80) = 0;
  v11 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v11 )
    WinHttpCloseHandle(v11);
  _InterlockedExchange((volatile __int32 *)(a1 + 228), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(&v13);
  if ( v3 )
    WinHttpCloseHandle(v3);
  return v5;
}
