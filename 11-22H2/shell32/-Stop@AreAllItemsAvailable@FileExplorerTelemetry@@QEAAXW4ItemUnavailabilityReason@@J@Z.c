/*
 * XREFs of ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x18007D028
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x18007C580 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18007DC7C (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18019EB08 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B318 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z @ 0x1802C4340 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C4340.c)
 */

int __fastcall FileExplorerTelemetry::AreAllItemsAvailable::Stop(__int64 a1, int a2, int a3)
{
  int *v3; // rax
  int v7; // ecx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 **v12; // rbx
  __int64 *v13; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  REGHANDLE v16; // rcx
  int *v17; // rbx
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  int v20; // ecx
  __int64 v21; // r8
  int UserDataCount; // [rsp+20h] [rbp-110h]
  int v24; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v25; // [rsp+B4h] [rbp-7Ch] BYREF
  int v26; // [rsp+B8h] [rbp-78h] BYREF
  int v27; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-58h] BYREF
  int v32; // [rsp+E0h] [rbp-50h]
  __int64 v33; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v36; // [rsp+100h] [rbp-30h] BYREF
  __int64 v37; // [rsp+108h] [rbp-28h] BYREF
  __int64 v38; // [rsp+110h] [rbp-20h] BYREF
  __int64 v39; // [rsp+118h] [rbp-18h] BYREF
  LPVOID Context; // [rsp+120h] [rbp-10h] BYREF
  BOOL fPending; // [rsp+128h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp+0h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+10h] BYREF
  int v44; // [rsp+148h] [rbp+18h]
  int v45; // [rsp+14Ch] [rbp+1Ch]
  void *v46; // [rsp+150h] [rbp+20h]
  int v47; // [rsp+158h] [rbp+28h]
  int v48; // [rsp+15Ch] [rbp+2Ch]
  __int64 *v49; // [rsp+160h] [rbp+30h]
  __int64 v50; // [rsp+168h] [rbp+38h]
  int *v51; // [rsp+170h] [rbp+40h]
  __int64 v52; // [rsp+178h] [rbp+48h]
  DWORD *v53; // [rsp+180h] [rbp+50h]
  __int64 v54; // [rsp+188h] [rbp+58h]
  int *v55; // [rsp+190h] [rbp+60h]
  __int64 v56; // [rsp+198h] [rbp+68h]
  int *v57; // [rsp+1A0h] [rbp+70h]
  __int64 v58; // [rsp+1A8h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+B8h]

  v3 = *(int **)(a1 + 48);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v17 = v3 + 20, v3 == (int *)-80LL) )
  {
    v8 = *(RTL_SRWLOCK **)(a1 + 312);
    if ( v8 )
    {
      v9 = v8 + 32;
      AcquireSRWLockExclusive(v9);
      v29 = 0LL;
    }
    else
    {
      v9 = 0LL;
      *(_QWORD *)&EventDescriptor.Id = 0LL;
    }
    **(_DWORD **)(a1 + 48) = 2;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v31 = (__int64)&`FileExplorerLogging::Instance'::`2'::wrapper;
      Context = &qword_180826D68;
      qword_180826D68 = (__int64)&FileExplorerLogging::`vftable';
      qword_180826D80 = (__int64)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v32 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v31);
    }
    LODWORD(v10) = (_DWORD)Context;
    v11 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v11 > 5u && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0 )
    {
      v10 = *(_QWORD *)(v11 + 24) & 0x200000000000LL;
      if ( v10 == *(_QWORD *)(v11 + 24) )
      {
        v27 = a3;
        v26 = a2;
        CurrentThreadId = GetCurrentThreadId();
        v15 = *(_QWORD *)(a1 + 48);
        v25 = CurrentThreadId;
        v58 = 4LL;
        v56 = 4LL;
        v24 = *(_DWORD *)(v15 + 76);
        v57 = &v27;
        v55 = &v26;
        v53 = &v25;
        v51 = &v24;
        v49 = &v29;
        *(_DWORD *)&EventDescriptor.Level = 517;
        UserData = *(unsigned __int16 **)(v11 + 8);
        v29 = 0LL;
        v54 = 4LL;
        v52 = 4LL;
        v50 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x200000000000LL;
        v44 = *UserData;
        v46 = &unk_180758DD3;
        v45 = 2;
        v16 = *(_QWORD *)(v11 + 32);
        v47 = 108;
        v48 = 1;
        LODWORD(v28) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        LODWORD(v10) = EtwEventWriteTransfer(
                         v16,
                         &EventDescriptor,
                         (LPCGUID)(v15 + 8),
                         0LL,
                         7u,
                         (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v10 = (__int64)wil::details::static_lazy<FileExplorerLogging>::get(
                     v18,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v19 = *(_DWORD **)(v10 + 8);
    if ( *v19 > 5u )
    {
      LODWORD(v10) = tlgKeywordOn(v19, 0x200000000000LL);
      if ( (_BYTE)v10 )
      {
        v33 = *((_QWORD *)v17 + 15);
        v21 = *(_QWORD *)(a1 + 48);
        v34 = *((_QWORD *)v17 + 14);
        LODWORD(v28) = v17[26];
        v35 = *((_QWORD *)v17 + 12);
        v36 = *((_QWORD *)v17 + 11);
        v24 = v17[20];
        v37 = *((_QWORD *)v17 + 9);
        v25 = v17[8];
        v38 = *((_QWORD *)v17 + 3);
        v26 = *v17;
        v39 = *((_QWORD *)v17 + 16);
        v27 = v17[16];
        v31 = *((_QWORD *)v17 + 7);
        fPending = v17[2];
        LODWORD(v30) = a3;
        LODWORD(Context) = a2;
        *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
        v29 = 0LL;
        LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                         v20,
                         (int)&dword_180758C2D,
                         (int)v21 + 8,
                         (__int64)&v29,
                         (__int64)&EventDescriptor,
                         (__int64)&fPending,
                         (__int64)&v31,
                         (__int64)&v27,
                         (__int64)&v39,
                         (__int64)&v26,
                         (__int64)&v38,
                         (__int64)&v25,
                         (__int64)&v37,
                         (__int64)&v24,
                         (__int64)&v36,
                         (__int64)&v35,
                         (__int64)&v28,
                         (__int64)&v34,
                         (__int64)&v33,
                         (__int64)&Context,
                         (__int64)&v30);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v12 = (__int64 **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v13 = *v12;
    *(_DWORD *)(a1 + 32) = 0;
    while ( 1 )
    {
      v10 = *v13;
      if ( !*v13 )
        break;
      if ( (__int64 **)v10 == v12 )
      {
        v10 = *(_QWORD *)(a1 + 24);
        *v13 = v10;
        break;
      }
      v13 = (__int64 *)(v10 + 16);
      *v12 = (__int64 *)(v10 + 16);
    }
    *v12 = 0LL;
  }
  return v10;
}
