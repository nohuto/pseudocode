/*
 * XREFs of ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802756C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015A3D4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015D910 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::CacheHash(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        unsigned __int64 *a2)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // al
  unsigned __int64 *v8; // rdx
  size_t v9; // r8
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 Src; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+110h] [rbp+10h]
  __int64 v20; // [rsp+118h] [rbp+18h]
  __int64 v21; // [rsp+170h] [rbp+70h]
  char v22; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    gsl::details::terminate(this, (__int64)a2);
    JUMPOUT(0x180275870LL);
  }
  v16 = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, &v16);
  v3 = *(_OWORD *)((char *)this + 56);
  v21 = 0LL;
  v20 = 0LL;
  Src = v3;
  v22 = 0;
  v19 = v16;
  SpookyHash::Update((SpookyHash *)v18, (char *)&Src, 0x10uLL);
  v7 = *((_BYTE *)this + 89);
  if ( !v7 )
  {
    LODWORD(v16) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v18, (char *)&v16, 4uLL);
    v8 = &v16;
    LODWORD(v16) = *((_DWORD *)this + 19);
    v9 = 4LL;
LABEL_8:
    SpookyHash::Update((SpookyHash *)v18, (char *)v8, v9);
    goto LABEL_13;
  }
  if ( v7 == 1 )
  {
    v8 = (unsigned __int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v8 = (unsigned __int64 *)*v8;
    v9 = 2LL * *((_QWORD *)this + 4);
    goto LABEL_8;
  }
  if ( (unsigned int)dword_1803FB270 > 2 )
  {
    v16 = (unsigned __int64)"CacheHash";
    *(_QWORD *)&Src = "false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      (unsigned __int8 *)&unk_18039A1E5,
      v5,
      v6,
      (const wchar_t **)&Src,
      (const wchar_t **)&v16);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11, v10, v12, v13);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
LABEL_13:
  *(_QWORD *)&Src = *((_QWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v18, (char *)&Src, 8uLL);
  v15[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v18, v15, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v18);
}
