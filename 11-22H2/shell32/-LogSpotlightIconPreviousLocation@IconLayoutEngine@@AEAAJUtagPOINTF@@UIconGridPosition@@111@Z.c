/*
 * XREFs of ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x180167E1C
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B8230 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z @ 0x180166CEC (--$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z @ 0x180166D58 (--$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z @ 0x180166DC4 (--$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z @ 0x180166E28 (--$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z.c)
 *     ??$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z @ 0x180166E94 (--$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x1801678A4 (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251D10 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x1806B7334 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::LogSpotlightIconPreviousLocation(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  float v6; // xmm6_4
  float v7; // xmm3_4
  __int64 v8; // rcx
  __int64 v9; // r9
  const wchar_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v14; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-38h] BYREF
  void *v16; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF

  v16 = a2;
  v6 = *(float *)&a2;
  v17 = a2;
  v7 = *((float *)&a2 + 1);
  if ( !(unsigned __int8)operator==(&v17, a3) )
  {
    if ( (unsigned __int8)operator==(&v17, v9) )
    {
      v10 = L"UpperRight";
    }
    else
    {
      if ( (unsigned __int8)operator==(&v17, a5) )
      {
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[10]>(v11);
        return 0LL;
      }
      if ( !(unsigned __int8)operator==(&v17, a6) )
      {
        winrt::impl::hstring_convert<float>((__int64)&v16, v7);
        v14 = winrt::hstring::c_str((winrt::hstring *)&v16);
        winrt::impl::hstring_convert<float>((__int64)&v17, v6);
        v15 = winrt::hstring::c_str((winrt::hstring *)&v17);
        DesktopIconLayoutTelemetry::IconLocationSpotlightOther<unsigned short const *,unsigned short const *>(
          (__int64 *)&v15,
          (__int64 *)&v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[6]>(v12);
        return 0LL;
      }
      v10 = L"BottomLeft";
    }
    DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[11]>((__int64)v10);
    return 0LL;
  }
  DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[12]>(v8);
  return 0LL;
}
