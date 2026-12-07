/*
 * XREFs of SetDesktopPattern
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetGlobalDesktopPattern@@YAHPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     GreMarkDeletableBrush
 *     memset_0
 *     RecolorDeskPattern
 */

__int64 __fastcall SetDesktopPattern(__int64 a1, const wchar_t *a2)
{
  unsigned int v4; // ebx
  __int64 SolidBrush; // rdi
  __int64 v6; // rcx
  wchar_t v8; // ax
  __int128 *v9; // r8
  __int64 v10; // r9
  __int16 v11; // cx
  unsigned __int16 v12; // dx
  HBITMAP Bitmap; // rax
  __int64 v14; // [rsp+28h] [rbp-280h]
  __int64 v15; // [rsp+30h] [rbp-278h]
  __int128 v16; // [rsp+40h] [rbp-268h] BYREF
  wchar_t Str2[24]; // [rsp+50h] [rbp-258h] BYREF
  _WORD v18[264]; // [rsp+80h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(v18, 0, 0x208uLL);
  if ( !a2 )
  {
    LODWORD(v15) = 0;
    LODWORD(v14) = 260;
    if ( !(unsigned int)FastGetProfileStringFromIDW(a1, 4LL, 2LL, (__int64)word_1C031336C, (__int64)v18, v14, v15) )
    {
      return v4;
    }
    a2 = v18;
  }
  RtlLoadStringOrError(82LL, (__int64)Str2, 20LL, 0LL);
  if ( v18[0] && _wcsicmp(a2, Str2) )
  {
    v8 = *a2;
    v9 = &v16;
    v16 = 0LL;
    v10 = 8LL;
    do
    {
      v11 = 0;
      if ( v8 )
      {
        v12 = v8;
        while ( v12 < 0x30u || v12 > 0x39u )
        {
          v8 = *++a2;
          v12 = *a2;
          if ( !*a2 )
          {
            goto LABEL_20;
          }
        }
        do
        {
          ++a2;
          v11 = v12 + 2 * (5 * v11 - 24);
          v8 = *a2;
          v12 = *a2;
        }
        while ( *a2 >= 0x30u && v12 <= 0x39u );
      }
LABEL_20:
      *(_WORD *)v9 = v11;
      v9 = (__int128 *)((char *)v9 + 2);
      --v10;
    }
    while ( v10 );
    Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)&v16);
    if ( Bitmap )
    {
      SetGlobalDesktopPattern(Bitmap);
      return (unsigned int)RecolorDeskPattern();
    }
  }
  else
  {
    SolidBrush = GreCreateSolidBrush(*(unsigned int *)(gpsi + 4572LL));
    if ( SolidBrush )
    {
      v6 = *(_QWORD *)(gpsi + 4704LL);
      if ( v6 )
      {
        GreMarkDeletableBrush(v6);
        GreDeleteObject(*(_QWORD *)(gpsi + 4704LL));
      }
      GreMarkUndeletableBrush(SolidBrush);
      GreSetBrushOwner(SolidBrush, 0LL);
      *(_QWORD *)(gpsi + 4704LL) = SolidBrush;
    }
  }
  return v4;
}
