/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18028CDE0
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800EFC18 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x180003DD4 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18028B2B0 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18028B8A8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18028B990 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18028C948 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18028CD50 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18028CD98 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18028D124 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 *     ?SetNextProxy@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ @ 0x18028D270 (-SetNextProxy@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ.c)
 */

__int64 __fastcall SLGetTargetForFwlink(const WCHAR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // r14
  const unsigned __int16 **v4; // rdi
  const WCHAR *v5; // rbx
  unsigned int v6; // r13d
  __int64 v7; // rcx
  int v8; // ecx
  signed int v9; // esi
  int v10; // eax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r15
  __int64 v18; // rax
  signed int LastError; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  signed int v24; // [rsp+50h] [rbp-19h] BYREF
  void *v25; // [rsp+58h] [rbp-11h] BYREF
  const unsigned __int16 **v26; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v28; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v29; // [rsp+78h] [rbp+Fh] BYREF
  int v31; // [rsp+D8h] [rbp+6Fh]
  DWORD TickCount; // [rsp+E0h] [rbp+77h] BYREF
  int v33; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  v5 = a1;
  v26 = 0LL;
  v31 = 0;
  v6 = 0;
  TickCount = GetTickCount();
  if ( !a2 )
  {
    v8 = -2147024809;
    v9 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_37;
  }
  v10 = CWinHttpConnectionT<CEmptyType>::CreateInstance(v7, &v27);
  v9 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    goto LABEL_3;
  }
  v11 = (unsigned __int16 *)v5;
  v12 = v27;
  v13 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v27, v11);
  v9 = v13;
  if ( v13 < 0 )
  {
LABEL_7:
    v14 = v13;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    goto LABEL_36;
  }
  while ( 1 )
  {
    do
    {
      v15 = CWinHttpConnectionT<CEmptyType>::SendRequestEx(v12);
      v9 = v15;
      if ( v15 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_34;
      if ( WaitForSingleObject(*(HANDLE *)(v12 + 104), 0xBB8u) )
      {
        LastError = GetLastError();
        v9 = LastError;
        if ( LastError > 0 )
          v9 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_34;
      }
      v16 = *(_DWORD *)(v12 + 224);
    }
    while ( v16 < 0
         && ((unsigned __int16)v16 == 12002
          || (unsigned __int16)v16 == 12007
          || (unsigned int)(unsigned __int16)v16 - 12029 <= 1)
         && (unsigned int)CWinHttpConnectionT<CEmptyType>::SetNextProxy(v12) );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v25);
    v17 = *(_QWORD *)(v12 + 40);
    if ( v17 )
    {
      v25 = *(void **)(v12 + 40);
      _InterlockedIncrement((volatile signed __int32 *)v17);
      v12 = v27;
      v4 = v26;
    }
    else
    {
      v17 = 0LL;
      v25 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v17 )
      goto LABEL_29;
    CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(v12);
    v18 = *(_QWORD *)(v17 + 40);
    if ( v18 )
    {
      v31 = *(_DWORD *)(v18 - 4);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    }
    if ( !*(_DWORD *)(v17 + 32) || !v31 )
      break;
    v13 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v12, *(unsigned __int16 **)(v17 + 40));
    v9 = v13;
    if ( v13 < 0 )
      goto LABEL_7;
    v25 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)&v26);
    ++v6;
    v26 = (const unsigned __int16 **)v17;
    v4 = (const unsigned __int16 **)v17;
    if ( v6 > 0xF )
    {
      v9 = -2147418113;
LABEL_34:
      v14 = v9;
      goto LABEL_35;
    }
  }
  if ( !v4 )
  {
LABEL_29:
    v14 = -2147024809;
    v9 = -2147024809;
    goto LABEL_35;
  }
  v13 = CMiscHelpersT<CEmptyType>::AssignString(v4[5], a2);
  v9 = v13;
  if ( v13 < 0 )
    goto LABEL_7;
LABEL_36:
  v5 = a1;
LABEL_37:
  GetTickCount();
  if ( (unsigned int)dword_1803EBBC0 > 5 && tlgKeywordOn((__int64)&dword_1803EBBC0, 0x400000000000LL) )
  {
    TickCount = v6;
    v33 = v22;
    v24 = v9;
    if ( a2 )
      v2 = *a2;
    v28 = v2;
    v29 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_1803ABD48,
      v21,
      v22,
      &v29,
      &v28,
      (__int64)&v24,
      (__int64)&v33,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)&v26);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v25);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v27);
  return (unsigned int)v9;
}
