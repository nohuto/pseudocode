/*
 * XREFs of UrlIsW @ 0x180021470
 * Callers:
 *     UrlIsNoHistoryW @ 0x18008B310 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x180136B80 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x180136CC0 (UrlIsOpaqueW.c)
 * Callees:
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 *     sub_1800AA0E8 @ 0x1800AA0E8 (sub_1800AA0E8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  int v2; // ebx
  const WCHAR *v5; // rax
  int v6; // eax
  __int32 v8; // edi
  char v9; // [rsp+38h] [rbp-D0h]
  int nChar[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v11[16]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD *v12; // [rsp+88h] [rbp-80h]
  _WORD v13[68]; // [rsp+98h] [rbp-70h] BYREF
  _WORD *v14; // [rsp+120h] [rbp+18h]
  int v15; // [rsp+128h] [rbp+20h]

  v2 = 0;
  if ( pszUrl )
  {
    v5 = (const WCHAR *)sub_180023468(pszUrl, nChar, 0LL);
    if ( v5 )
    {
      v14 = v13;
      v13[0] = 0;
      v15 = 65;
      v6 = sub_1800245F0(v5, nChar[0]);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            v2 = v9 & 1;
            goto LABEL_8;
          case URLIS_NOHISTORY:
            v2 = v9 & 4;
            goto LABEL_8;
          case URLIS_FILEURL:
            LOBYTE(v2) = v6 == 9;
LABEL_8:
            sub_1800238F0(v13);
            return v2;
          case URLIS_APPLIABLE:
            if ( v6 || (unsigned int)sub_1800AA0E8(pszUrl) )
              goto LABEL_8;
            break;
          default:
            if ( (unsigned int)(UrlIs - 5) > 1 )
              goto LABEL_8;
            sub_1800238F0(v13);
            if ( (int)sub_180022800(v13, pszUrl) < 0
              || (int)sub_1800230C8((_DWORD)v14, (unsigned int)v11, 0, 0, 0LL, 0) < 0 )
            {
              goto LABEL_8;
            }
            v8 = UrlIs - 5;
            if ( v8 )
            {
              if ( v8 != 1 || !v12 || !*v12 )
                goto LABEL_8;
            }
            else if ( v11[10] && (v11[0] & 0x1000) == 0 )
            {
              goto LABEL_8;
            }
            break;
        }
      }
      v2 = 1;
      goto LABEL_8;
    }
  }
  return v2;
}
