/*
 * XREFs of ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1802F927C
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180162414 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1802EE408 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564566666@Z @ 0x1802F5544 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802F5544.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@555@Z @ 0x1802F5A50 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U3@U3@U3@@-$_tlgW.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::Stop(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 *v18; // rax
  _DWORD *v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  int v24; // [rsp+CCh] [rbp-7Ch] BYREF
  int v25; // [rsp+D0h] [rbp-78h] BYREF
  int v26; // [rsp+D4h] [rbp-74h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+100h] [rbp-48h] BYREF
  __int64 v33; // [rsp+108h] [rbp-40h] BYREF
  __int64 v34; // [rsp+110h] [rbp-38h] BYREF
  __int64 v35; // [rsp+118h] [rbp-30h] BYREF
  __int64 v36; // [rsp+120h] [rbp-28h] BYREF
  __int64 v37; // [rsp+128h] [rbp-20h] BYREF
  __int64 v38; // [rsp+130h] [rbp-18h] BYREF
  __int64 v39; // [rsp+138h] [rbp-10h] BYREF
  __int64 v40; // [rsp+140h] [rbp-8h] BYREF
  __int64 v41; // [rsp+148h] [rbp+0h] BYREF
  __int64 v42; // [rsp+178h] [rbp+30h] BYREF

  v5 = (int *)*((_QWORD *)this + 6);
  v10 = v5[19];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = wil::details::static_lazy<DefaultAssocLogging>::get(
            v17,
            _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
    v19 = (_DWORD *)v18[1];
    if ( *v19 > 5u && tlgKeywordOn(v18[1], 0x400000000000LL) )
    {
      v32 = (__int64)a5;
      v31 = (__int64)a4;
      v30 = (__int64)a3;
      v29 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 6);
      LODWORD(v42) = CurrentThreadId;
      v23 = *(_DWORD *)(v21 + 76);
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (__int64)v19,
        (unsigned __int8 *)dword_180697ABD,
        (const GUID *)(v21 + 8),
        v22,
        (__int64)&v28,
        (__int64)&v23,
        (__int64)&v42,
        (const WCHAR **)&v29,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31,
        (const WCHAR **)&v32);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = (_DWORD *)wil::details::static_lazy<DefaultAssocLogging>::get(
                      v12,
                      _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v33 = (__int64)a5;
      v37 = *((_QWORD *)v11 + 15);
      v38 = *((_QWORD *)v11 + 14);
      LODWORD(v42) = v11[26];
      v39 = *((_QWORD *)v11 + 12);
      v16 = *((_QWORD *)this + 6);
      v40 = *((_QWORD *)v11 + 11);
      v24 = v11[20];
      v41 = *((_QWORD *)v11 + 9);
      v25 = v11[8];
      v28 = *((_QWORD *)v11 + 3);
      v26 = *v11;
      v29 = *((_QWORD *)v11 + 16);
      LODWORD(v27) = v11[16];
      v30 = *((_QWORD *)v11 + 7);
      v23 = v11[2];
      v31 = 0x1000000LL;
      v32 = 0x1000000LL;
      v34 = (__int64)a4;
      v35 = (__int64)a3;
      v36 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v14,
        (unsigned __int8 *)dword_1806978D8,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v23,
        (const char **)&v30,
        (__int64)&v27,
        (const char **)&v29,
        (__int64)&v26,
        (const WCHAR **)&v28,
        (__int64)&v25,
        (const char **)&v41,
        (__int64)&v24,
        (const char **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v42,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35,
        (const WCHAR **)&v34,
        (const WCHAR **)&v33);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DefaultAssocTelemetry::SetAppAsDefault *)((char *)this + 8));
}
