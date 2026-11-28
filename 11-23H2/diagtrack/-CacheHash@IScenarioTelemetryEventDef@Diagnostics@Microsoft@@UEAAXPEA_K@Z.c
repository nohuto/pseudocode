/*
 * XREFs of ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180254120
 * Callers:
 *     ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180255980 (-CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006C7F0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x180254B90 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::CacheHash(
        Microsoft::Diagnostics::IScenarioTelemetryEventDef *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  __int64 v8; // rax
  size_t v9; // r8
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+100h] [rbp+0h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL);
    __debugbreak();
    JUMPOUT(0x180254337LL);
  }
  v15 = 0LL;
  v4 = (char *)this + 16;
  v5 = 2LL * *((_QWORD *)this + 4);
  v16 = 0;
  v6 = *((_QWORD *)this + 5) < 8uLL;
  v14 = 0LL;
  if ( !v6 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v13, v4, v5);
  v7 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v13, v7, 2LL * *((_QWORD *)this + 8));
  Src[0] = *((_BYTE *)this + 80);
  SpookyHash::Update((SpookyHash *)v13, Src, 1uLL);
  if ( *((_DWORD *)this + 46) )
  {
    if ( *((_BYTE *)this + 176) )
    {
      v8 = std::optional<ValueTypePair>::value((char *)this + 136);
      v9 = 2LL * *(_QWORD *)(v8 + 16);
      if ( *(_QWORD *)(v8 + 24) >= 8uLL )
        v8 = *(_QWORD *)v8;
      SpookyHash::Update((SpookyHash *)v13, (char *)v8, v9);
      LODWORD(v11) = *(_DWORD *)(std::optional<ValueTypePair>::value((char *)this + 136) + 32);
      SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
    }
    LODWORD(v11) = *((_DWORD *)this + 46);
    SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
    LODWORD(v11) = *((_DWORD *)this + 47);
    SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
    *(_OWORD *)v12 = *((_OWORD *)this + 12);
    SpookyHash::Update((SpookyHash *)v13, (char *)v12, 0x10uLL);
  }
  v11 = *((_QWORD *)this + 11);
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 8uLL);
  Src[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v13, Src, 1uLL);
  v11 = *((_QWORD *)this + 13);
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 8uLL);
  v11 = 0LL;
  v12[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v13, &v11, v12);
  *a2 = v11;
}
