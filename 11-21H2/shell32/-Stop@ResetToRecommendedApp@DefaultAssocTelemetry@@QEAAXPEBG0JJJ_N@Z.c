/*
 * XREFs of ?Stop@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1802EC364
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180162414 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1802E68F4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802E68F4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1802E6C78 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U3@U2@U2@U2@U-$_t.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1802EE408 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
        DefaultAssocTelemetry::ResetToRecommendedApp *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        bool a7)
{
  int *v7; // rax
  int v12; // ecx
  int *v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE v25[4]; // [rsp+D8h] [rbp-80h] BYREF
  int v26; // [rsp+DCh] [rbp-7Ch] BYREF
  DWORD v27; // [rsp+E0h] [rbp-78h] BYREF
  int v28; // [rsp+E4h] [rbp-74h] BYREF
  int v29; // [rsp+E8h] [rbp-70h] BYREF
  int v30; // [rsp+ECh] [rbp-6Ch] BYREF
  int v31; // [rsp+F0h] [rbp-68h] BYREF
  int v32; // [rsp+F4h] [rbp-64h] BYREF
  int v33; // [rsp+F8h] [rbp-60h] BYREF
  int v34; // [rsp+FCh] [rbp-5Ch] BYREF
  __int64 v35; // [rsp+100h] [rbp-58h] BYREF
  __int64 v36; // [rsp+108h] [rbp-50h] BYREF
  __int64 v37; // [rsp+110h] [rbp-48h] BYREF
  __int64 v38; // [rsp+118h] [rbp-40h] BYREF
  __int64 v39; // [rsp+120h] [rbp-38h] BYREF
  __int64 v40; // [rsp+128h] [rbp-30h] BYREF
  __int64 v41; // [rsp+130h] [rbp-28h] BYREF
  __int64 v42; // [rsp+138h] [rbp-20h] BYREF
  __int64 v43; // [rsp+140h] [rbp-18h] BYREF
  __int64 v44; // [rsp+148h] [rbp-10h] BYREF
  __int64 v45; // [rsp+150h] [rbp-8h] BYREF
  __int64 v46; // [rsp+158h] [rbp+0h] BYREF

  v7 = (int *)*((_QWORD *)this + 6);
  v12 = v7[19];
  if ( v12 >= 0 || v12 != v7[22] || (v13 = v7 + 20, v7 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v20 = wil::details::static_lazy<DefaultAssocLogging>::get(
            v19,
            _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
    v21 = *(_DWORD **)(v20 + 8);
    if ( *v21 > 5u && tlgKeywordOn(*(_QWORD *)(v20 + 8), 0x400000000000LL) )
    {
      v25[0] = a7;
      v30 = a6;
      v29 = a5;
      v28 = a4;
      v37 = (__int64)a3;
      v36 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v23 = *((_QWORD *)this + 6);
      v27 = CurrentThreadId;
      v26 = *(_DWORD *)(v23 + 76);
      v35 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v21,
        (unsigned __int8 *)dword_180697425,
        (const GUID *)(v23 + 8),
        v24,
        (__int64)&v35,
        (__int64)&v26,
        (__int64)&v27,
        (const WCHAR **)&v36,
        (const WCHAR **)&v37,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v30,
        (__int64)v25);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = *(_DWORD **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                         v14,
                         _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v25[0] = a7;
      v31 = a6;
      v32 = a5;
      v40 = *((_QWORD *)v13 + 15);
      v41 = *((_QWORD *)v13 + 14);
      v34 = v13[26];
      v42 = *((_QWORD *)v13 + 12);
      v18 = *((_QWORD *)this + 6);
      v43 = *((_QWORD *)v13 + 11);
      v26 = v13[20];
      v44 = *((_QWORD *)v13 + 9);
      v27 = v13[8];
      v45 = *((_QWORD *)v13 + 3);
      v28 = *v13;
      v46 = *((_QWORD *)v13 + 16);
      v29 = v13[16];
      v35 = *((_QWORD *)v13 + 7);
      v30 = v13[2];
      v36 = 0x1000000LL;
      v37 = 0x1000000LL;
      v33 = a4;
      v38 = (__int64)a3;
      v39 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        (unsigned __int8 *)dword_1806971E2,
        (const GUID *)(v18 + 8),
        v17,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v30,
        (const char **)&v35,
        (__int64)&v29,
        (const char **)&v46,
        (__int64)&v28,
        (const WCHAR **)&v45,
        (__int64)&v27,
        (const char **)&v44,
        (__int64)&v26,
        (const char **)&v43,
        (const WCHAR **)&v42,
        (__int64)&v34,
        (const char **)&v41,
        (const WCHAR **)&v40,
        (const WCHAR **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DefaultAssocTelemetry::ResetToRecommendedApp *)((char *)this + 8));
}
