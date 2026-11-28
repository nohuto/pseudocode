/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180240564
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008FA68 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x180003CD4 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18023E9EC (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18023EFDC (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18023F0C4 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802400D0 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802404D4 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024051C (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x1802408A8 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 *     ?SetNextProxy@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ @ 0x1802409F4 (-SetNextProxy@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ.c)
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
  int v18; // r8d
  __int64 v19; // rax
  signed int LastError; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  signed int v25; // [rsp+50h] [rbp-19h] BYREF
  void *v26; // [rsp+58h] [rbp-11h] BYREF
  const unsigned __int16 **v27; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v29; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v30; // [rsp+78h] [rbp+Fh] BYREF
  int v32; // [rsp+D8h] [rbp+6Fh]
  DWORD TickCount; // [rsp+E0h] [rbp+77h] BYREF
  int v34; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  v5 = a1;
  v27 = 0LL;
  v32 = 0;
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
  v10 = CWinHttpConnectionT<CEmptyType>::CreateInstance(v7, &v28);
  v9 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    goto LABEL_3;
  }
  v11 = (unsigned __int16 *)v5;
  v12 = v28;
  v13 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v28, v11);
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
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v26);
    v17 = *(_QWORD *)(v12 + 40);
    if ( v17 )
    {
      v26 = *(void **)(v12 + 40);
      _InterlockedIncrement((volatile signed __int32 *)v17);
      v12 = v28;
      v4 = v27;
    }
    else
    {
      v17 = 0LL;
      v26 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v17 )
      goto LABEL_29;
    CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(v12);
    v19 = *(_QWORD *)(v17 + 40);
    if ( v19 )
    {
      v32 = *(_DWORD *)(v19 - 4);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    }
    if ( !*(_DWORD *)(v17 + 32) || !v32 )
      break;
    v13 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v12, *(unsigned __int16 **)(v17 + 40));
    v9 = v13;
    if ( v13 < 0 )
      goto LABEL_7;
    v26 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)&v27);
    ++v6;
    v27 = (const unsigned __int16 **)v17;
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
  v13 = CMiscHelpersT<CEmptyType>::AssignString(v4[5], a2, v18);
  v9 = v13;
  if ( v13 < 0 )
    goto LABEL_7;
LABEL_36:
  v5 = a1;
LABEL_37:
  GetTickCount();
  if ( (unsigned int)dword_180374AE0 > 5 && tlgKeywordOn((__int64)&dword_180374AE0, 0x400000000000LL) )
  {
    TickCount = v6;
    v34 = v23;
    v25 = v9;
    if ( a2 )
      v2 = *a2;
    v29 = v2;
    v30 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v21,
      byte_1803397EA,
      v22,
      v23,
      &v30,
      &v29,
      (__int64)&v25,
      (__int64)&v34,
      (__int64)&TickCount);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)&v27);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v26);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v28);
  return (unsigned int)v9;
}
