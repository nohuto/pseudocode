/*
 * XREFs of ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x18024E92C
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x18024DEA8 (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644544@Z @ 0x180003DDC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180003DDC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180004134 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B9894 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgR.c)
 *     ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ @ 0x18012B500 (-Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this,
        int a2,
        int a3)
{
  int *v3; // rax
  int v6; // ecx
  int *v7; // rdi
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // r9
  int v20; // [rsp+D0h] [rbp-80h] BYREF
  int v21; // [rsp+D4h] [rbp-7Ch] BYREF
  int v22; // [rsp+D8h] [rbp-78h] BYREF
  int v23; // [rsp+DCh] [rbp-74h] BYREF
  int v24; // [rsp+E0h] [rbp-70h] BYREF
  int v25; // [rsp+E4h] [rbp-6Ch] BYREF
  int v26; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+100h] [rbp-50h] BYREF
  __int64 v30; // [rsp+108h] [rbp-48h] BYREF
  __int64 v31; // [rsp+110h] [rbp-40h] BYREF
  __int64 v32; // [rsp+118h] [rbp-38h] BYREF
  __int64 v33; // [rsp+120h] [rbp-30h] BYREF
  __int64 v34; // [rsp+128h] [rbp-28h] BYREF
  __int64 v35; // [rsp+130h] [rbp-20h] BYREF
  __int64 v36; // [rsp+138h] [rbp-18h] BYREF
  __int64 v37; // [rsp+140h] [rbp-10h] BYREF
  __int64 v38; // [rsp+170h] [rbp+20h] BYREF
  __int64 v39; // [rsp+178h] [rbp+28h] BYREF
  __int64 v40; // [rsp+188h] [rbp+38h] BYREF

  LODWORD(v39) = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 >= 0 || v6 != v3[22] || (v7 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = CreativeFramework::Logging::ShellPlacementLogging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u )
    {
      LODWORD(v38) = 0;
      LODWORD(v39) = a3;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 6);
      LODWORD(v40) = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 76);
      v27 = 0LL;
      v20 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_180339A3E,
        (const GUID *)(v17 + 8),
        v19,
        (__int64)&v27,
        (__int64)&v20,
        (__int64)&v40,
        (__int64)&v38,
        (__int64)&v39);
    }
  }
  else
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = CreativeFramework::Logging::ShellPlacementLogging::Provider(v8);
    if ( *(_DWORD *)v9 > 5u )
    {
      v30 = *((_QWORD *)v7 + 14);
      v10 = *((_QWORD *)v7 + 6);
      v22 = v7[26];
      v31 = *((_QWORD *)v7 + 12);
      v11 = *((_QWORD *)v7 + 11);
      LODWORD(v38) = 0;
      v27 = 0LL;
      v12 = *((_QWORD *)this + 6);
      v32 = v11;
      v23 = v7[20];
      v33 = *((_QWORD *)v7 + 9);
      v24 = v7[8];
      v34 = *((_QWORD *)v7 + 3);
      v25 = *v7;
      v35 = *((_QWORD *)v7 + 16);
      v26 = v7[16];
      v36 = *((_QWORD *)v7 + 7);
      v20 = v7[2];
      v28 = v10;
      LODWORD(v40) = v7[17];
      v21 = v7[4];
      v13 = *((_QWORD *)v7 + 15);
      LODWORD(v39) = a3;
      v29 = v13;
      v37 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        (unsigned __int8 *)dword_180339AA8,
        (const GUID *)(v12 + 8),
        (__int64)v9,
        (__int64)&v27,
        (__int64)&v37,
        (__int64)&v20,
        (const wchar_t **)&v36,
        (__int64)&v26,
        (const wchar_t **)&v35,
        (__int64)&v25,
        (const WCHAR **)&v34,
        (__int64)&v24,
        (const wchar_t **)&v33,
        (__int64)&v23,
        (const wchar_t **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v22,
        (const wchar_t **)&v30,
        (const WCHAR **)&v29,
        (__int64)&v21,
        (__int64)&v40,
        (const wchar_t **)&v28,
        (__int64)&v38,
        (__int64)&v39);
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
