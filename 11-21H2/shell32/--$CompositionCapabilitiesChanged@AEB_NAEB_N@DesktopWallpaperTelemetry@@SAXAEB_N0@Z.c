/*
 * XREFs of ??$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z @ 0x180132D48
 * Callers:
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x18056C8D4 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800536C8 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::CompositionCapabilitiesChanged<bool const &,bool const &>(char *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  char v5; // dl
  char v6; // cl
  char v8; // [rsp+30h] [rbp-68h] BYREF
  char v9; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  char *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 4u )
  {
    v5 = *a2;
    v6 = *a1;
    v16 = 0;
    v13 = 0;
    v9 = v6;
    v14 = &v8;
    v11 = &v9;
    v8 = v5;
    v15 = 1;
    v12 = 1;
    LODWORD(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v4,
                    (unsigned __int8 *)dword_18069EE2C,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (int)v4;
}
