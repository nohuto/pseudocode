/*
 * XREFs of ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x180118310
 * Callers:
 *     ??$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAPEAGAEAPEBGAEBJ2AEAJAEA_N@Z @ 0x180115C38 (--$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@Q.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ2$$QEAJ$$QEA_N@Z @ 0x180115CAC (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEA.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ$$QEAJ3$$QEA_N@Z @ 0x180115D18 (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18019EF78 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18033886C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18033886C.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180338BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U3@U2@U2@U2@U-$_t.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18033E058 (-Provider@DefaultAssocLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::Stop(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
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
  const struct _tlgProvider_t *v14; // rax
  int v15; // r9d
  __int64 v16; // r8
  const struct _tlgProvider_t *v17; // rax
  int v18; // edi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  _BYTE v21[4]; // [rsp+D8h] [rbp-80h] BYREF
  int v22; // [rsp+DCh] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+E0h] [rbp-78h] BYREF
  int v24; // [rsp+E4h] [rbp-74h] BYREF
  int v25; // [rsp+E8h] [rbp-70h] BYREF
  int v26; // [rsp+ECh] [rbp-6Ch] BYREF
  int v27; // [rsp+F0h] [rbp-68h] BYREF
  int v28; // [rsp+F4h] [rbp-64h] BYREF
  int v29; // [rsp+F8h] [rbp-60h] BYREF
  int v30; // [rsp+FCh] [rbp-5Ch] BYREF
  __int64 v31; // [rsp+100h] [rbp-58h] BYREF
  __int64 v32; // [rsp+108h] [rbp-50h] BYREF
  __int64 v33; // [rsp+110h] [rbp-48h] BYREF
  __int64 v34; // [rsp+118h] [rbp-40h] BYREF
  __int64 v35; // [rsp+120h] [rbp-38h] BYREF
  __int64 v36; // [rsp+128h] [rbp-30h] BYREF
  __int64 v37; // [rsp+130h] [rbp-28h] BYREF
  __int64 v38; // [rsp+138h] [rbp-20h] BYREF
  __int64 v39; // [rsp+140h] [rbp-18h] BYREF
  __int64 v40; // [rsp+148h] [rbp-10h] BYREF
  __int64 v41; // [rsp+150h] [rbp-8h] BYREF
  __int64 v42; // [rsp+158h] [rbp+0h] BYREF

  v7 = (int *)*((_QWORD *)this + 6);
  v12 = v7[19];
  if ( v12 >= 0 || v12 != v7[22] || (v13 = v7 + 20, v7 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v17 = DefaultAssocLogging::Provider();
    v18 = (int)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v26 = a6;
      v25 = a5;
      v21[0] = a7;
      v24 = a4;
      v33 = (__int64)a3;
      v32 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 6);
      v23 = CurrentThreadId;
      v22 = *(_DWORD *)(v20 + 76);
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v18,
        (int)&dword_180755B24,
        v20 + 8,
        (__int64)&v31,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)v21);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v14 = DefaultAssocLogging::Provider();
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      v27 = a6;
      v28 = a5;
      v36 = *((_QWORD *)v13 + 15);
      v37 = *((_QWORD *)v13 + 14);
      v30 = v13[26];
      v38 = *((_QWORD *)v13 + 12);
      v16 = *((_QWORD *)this + 6);
      v39 = *((_QWORD *)v13 + 11);
      v22 = v13[20];
      v40 = *((_QWORD *)v13 + 9);
      v23 = v13[8];
      v41 = *((_QWORD *)v13 + 3);
      v24 = *v13;
      v42 = *((_QWORD *)v13 + 16);
      v25 = v13[16];
      v31 = *((_QWORD *)v13 + 7);
      v26 = v13[2];
      v32 = 0x1000000LL;
      v33 = 0x1000000LL;
      v21[0] = a7;
      v29 = a4;
      v34 = (__int64)a3;
      v35 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v15,
        (int)&dword_180755C90,
        v16 + 8,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v26,
        (__int64)&v31,
        (__int64)&v25,
        (__int64)&v42,
        (__int64)&v24,
        (__int64)&v41,
        (__int64)&v23,
        (__int64)&v40,
        (__int64)&v22,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v30,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)v21);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
