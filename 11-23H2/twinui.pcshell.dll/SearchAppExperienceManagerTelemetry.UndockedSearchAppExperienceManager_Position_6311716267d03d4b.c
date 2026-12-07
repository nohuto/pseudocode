/*
 * XREFs of ?Stop@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXAEBUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@@Z
 * Callers:
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564454444444444444444444444444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444444444444444444@Z
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::Stop(
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *this,
        const struct SearchAppSizeAndBorderInfo *a2,
        const struct tagRECT *a3)
{
  __m128i *v4; // rcx
  unsigned __int64 v7; // rax
  int *v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int *v15; // rsi
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // r9
  _DWORD *v19; // rcx
  __int32 v20; // [rsp+180h] [rbp-80h] BYREF
  int v21; // [rsp+184h] [rbp-7Ch] BYREF
  int v22; // [rsp+188h] [rbp-78h] BYREF
  __int32 v23; // [rsp+18Ch] [rbp-74h] BYREF
  __int32 v24; // [rsp+190h] [rbp-70h] BYREF
  __int32 v25; // [rsp+194h] [rbp-6Ch] BYREF
  __int32 v26; // [rsp+198h] [rbp-68h] BYREF
  DWORD v27; // [rsp+19Ch] [rbp-64h] BYREF
  __int32 v28; // [rsp+1A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+1A4h] [rbp-5Ch] BYREF
  int v30; // [rsp+1ACh] [rbp-54h] BYREF
  int v31; // [rsp+1B0h] [rbp-50h] BYREF
  int v32; // [rsp+1B4h] [rbp-4Ch] BYREF
  int v33; // [rsp+1B8h] [rbp-48h] BYREF
  int v34; // [rsp+1BCh] [rbp-44h] BYREF
  __int64 v35; // [rsp+1C0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+1C8h] [rbp-38h] BYREF
  int v37; // [rsp+1D0h] [rbp-30h] BYREF
  int v38; // [rsp+1D4h] [rbp-2Ch] BYREF
  LONG left; // [rsp+1D8h] [rbp-28h] BYREF
  LONG top; // [rsp+1DCh] [rbp-24h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp-20h] BYREF
  __int64 v42[2]; // [rsp+1F0h] [rbp-10h] BYREF
  LONG v43; // [rsp+200h] [rbp+0h] BYREF
  int v44; // [rsp+204h] [rbp+4h] BYREF
  __int64 v45; // [rsp+208h] [rbp+8h] BYREF
  int v46; // [rsp+210h] [rbp+10h] BYREF
  LONG v47; // [rsp+214h] [rbp+14h] BYREF
  const wchar_t *v48; // [rsp+218h] [rbp+18h] BYREF
  __int64 v49; // [rsp+220h] [rbp+20h] BYREF
  __int64 v50; // [rsp+228h] [rbp+28h] BYREF
  __int64 v51; // [rsp+230h] [rbp+30h] BYREF
  __int64 v52; // [rsp+238h] [rbp+38h] BYREF
  __int64 v53; // [rsp+240h] [rbp+40h] BYREF
  __int64 v54; // [rsp+248h] [rbp+48h] BYREF
  __int64 v55; // [rsp+250h] [rbp+50h] BYREF
  __int64 v56; // [rsp+258h] [rbp+58h] BYREF
  __int64 v57; // [rsp+290h] [rbp+90h] BYREF
  __int64 v58; // [rsp+298h] [rbp+98h] BYREF
  __int64 v59; // [rsp+2A8h] [rbp+A8h] BYREF

  v4 = (__m128i *)*((_QWORD *)a2 + 9);
  v7 = (__int64)(*((_QWORD *)a2 + 10) - (_QWORD)v4) >> 4;
  *(_OWORD *)v42 = *((_OWORD *)a2 + 2);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( v7 )
  {
    *(__m128i *)v42 = *v4;
  }
  if ( v7 > 1 )
  {
    si128 = v4[1];
  }
  v8 = (int *)*((_QWORD *)this + 6);
  v9 = v8[19];
  if ( v9 >= 0 || v9 != v8[22] || (v15 = v8 + 20, v8 == (int *)-80LL) )
  {
    wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = (_DWORD *)wil::details::static_lazy<SearchAppLauncherLogging>::get(
                      v10,
                      (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 5u )
    {
      LODWORD(v57) = *((_DWORD *)a2 + 16);
      LODWORD(v58) = a3->bottom;
      LODWORD(v59) = a3->right;
      top = a3->top;
      left = a3->left;
      v38 = *((_DWORD *)a2 + 15);
      v37 = *((_DWORD *)a2 + 14);
      v21 = *((_DWORD *)a2 + 13);
      v22 = *((_DWORD *)a2 + 12);
      v23 = si128.m128i_i32[3];
      v24 = si128.m128i_i32[2];
      v25 = si128.m128i_i32[1];
      v20 = si128.m128i_i32[0];
      v36 = v42[1];
      v35 = v42[0];
      v34 = *((_DWORD *)a2 + 7);
      v33 = *((_DWORD *)a2 + 6);
      v32 = *((_DWORD *)a2 + 5);
      v31 = *((_DWORD *)a2 + 4);
      v30 = *((_DWORD *)a2 + 3);
      v29 = *(_QWORD *)((char *)a2 + 4);
      v28 = *(_DWORD *)a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 6);
      v27 = CurrentThreadId;
      v26 = *(_DWORD *)(v13 + 76);
      si128.m128i_i64[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v11,
        byte_180853A7B,
        (const GUID *)(v13 + 8),
        v14,
        (__int64)&si128,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v29 + 4,
        (__int64)&v30,
        (__int64)&v31,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v35,
        (__int64)&v35 + 4,
        (__int64)&v36,
        (__int64)&v36 + 4,
        (__int64)&v20,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&left,
        (__int64)&top,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = wil::details::static_lazy<SearchAppLauncherLogging>::get(
            v16,
            (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_);
    v19 = (_DWORD *)v17[1];
    if ( *v19 > 5u )
    {
      LODWORD(v57) = *((_DWORD *)a2 + 16);
      LODWORD(v58) = a3->bottom;
      LODWORD(v59) = a3->right;
      v47 = a3->top;
      v43 = a3->left;
      v46 = *((_DWORD *)a2 + 15);
      v45 = *(_QWORD *)((char *)a2 + 52);
      v44 = *((_DWORD *)a2 + 12);
      v26 = si128.m128i_i32[3];
      v27 = si128.m128i_u32[2];
      v28 = si128.m128i_i32[1];
      v29 = __PAIR64__(HIDWORD(v42[1]), si128.m128i_u32[0]);
      v30 = v42[1];
      v31 = HIDWORD(v42[0]);
      v32 = v42[0];
      v33 = *((_DWORD *)a2 + 7);
      v34 = *((_DWORD *)a2 + 6);
      LODWORD(v35) = *((_DWORD *)a2 + 5);
      HIDWORD(v35) = *((_DWORD *)a2 + 4);
      LODWORD(v36) = *((_DWORD *)a2 + 3);
      HIDWORD(v36) = *((_DWORD *)a2 + 2);
      v20 = *((_DWORD *)a2 + 1);
      v25 = *(_DWORD *)a2;
      v48 = (const wchar_t *)*((_QWORD *)v15 + 6);
      v24 = v15[17];
      v23 = v15[4];
      v49 = *((_QWORD *)v15 + 15);
      v50 = *((_QWORD *)v15 + 14);
      v22 = v15[26];
      v51 = *((_QWORD *)v15 + 12);
      v52 = *((_QWORD *)v15 + 11);
      v21 = v15[20];
      v53 = *((_QWORD *)v15 + 9);
      v37 = v15[8];
      v54 = *((_QWORD *)v15 + 3);
      v38 = *v15;
      v55 = *((_QWORD *)v15 + 16);
      left = v15[16];
      v56 = *((_QWORD *)v15 + 7);
      top = v15[2];
      v42[0] = 0x1000000LL;
      si128.m128i_i64[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v19,
        (unsigned __int8 *)dword_1808536A4,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        v18,
        (__int64)&si128,
        (__int64)v42,
        (__int64)&top,
        (const wchar_t **)&v56,
        (__int64)&left,
        (const wchar_t **)&v55,
        (__int64)&v38,
        (const WCHAR **)&v54,
        (__int64)&v37,
        (const wchar_t **)&v53,
        (__int64)&v21,
        (const wchar_t **)&v52,
        (const WCHAR **)&v51,
        (__int64)&v22,
        (const wchar_t **)&v50,
        (const WCHAR **)&v49,
        (__int64)&v23,
        (__int64)&v24,
        &v48,
        (__int64)&v25,
        (__int64)&v20,
        (__int64)&v36 + 4,
        (__int64)&v36,
        (__int64)&v35 + 4,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29 + 4,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v45 + 4,
        (__int64)&v46,
        (__int64)&v43,
        (__int64)&v47,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)((char *)this + 8));
  }
}
