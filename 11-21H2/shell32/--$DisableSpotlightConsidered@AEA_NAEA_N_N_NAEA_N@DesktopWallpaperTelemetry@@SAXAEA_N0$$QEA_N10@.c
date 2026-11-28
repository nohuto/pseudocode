/*
 * XREFs of ??$DisableSpotlightConsidered@AEA_NAEA_N_N_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N0$$QEA_N10@Z @ 0x1801226CC
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800536C8 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool,bool,bool &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4,
        char *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  char v12; // [rsp+38h] [rbp-51h] BYREF
  char v13; // [rsp+39h] [rbp-50h] BYREF
  char v14; // [rsp+3Ah] [rbp-4Fh] BYREF
  char v15; // [rsp+3Bh] [rbp-4Eh] BYREF
  char v16; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-41h] BYREF
  char *v19; // [rsp+68h] [rbp-21h]
  __int64 v20; // [rsp+70h] [rbp-19h]
  char *v21; // [rsp+78h] [rbp-11h]
  __int64 v22; // [rsp+80h] [rbp-9h]
  char *v23; // [rsp+88h] [rbp-1h]
  __int64 v24; // [rsp+90h] [rbp+7h]
  char *v25; // [rsp+98h] [rbp+Fh]
  __int64 v26; // [rsp+A0h] [rbp+17h]
  char *v27; // [rsp+A8h] [rbp+1Fh]
  __int64 v28; // [rsp+B0h] [rbp+27h]
  __int64 *v29; // [rsp+B8h] [rbp+2Fh]
  __int64 v30; // [rsp+C0h] [rbp+37h]

  v9 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v30 = 8LL;
      v17 = 0x2000000LL;
      v28 = 1LL;
      v12 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      v16 = *a1;
      v29 = &v17;
      v27 = &v12;
      v25 = &v13;
      v23 = &v14;
      v21 = &v15;
      v19 = &v16;
      v26 = 1LL;
      v24 = 1LL;
      v22 = 1LL;
      v20 = 1LL;
      LOBYTE(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v10,
                     (unsigned __int8 *)dword_18069E50A,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return (char)v9;
}
