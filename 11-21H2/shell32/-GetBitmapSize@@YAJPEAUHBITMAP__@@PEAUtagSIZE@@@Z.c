/*
 * XREFs of ?GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z @ 0x180329D54
 * Callers:
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18032FA5C (-LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetBitmapSize(HBITMAP a1, struct tagSIZE *a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  _BYTE pv[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v7; // [rsp+24h] [rbp-34h]
  unsigned __int16 v8; // [rsp+28h] [rbp-30h]

  v3 = 0;
  if ( GetObjectW(a1, 32, pv) )
  {
    a2->cx = v7;
    a2->cy = v8;
  }
  else
  {
    *a2 = 0LL;
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
