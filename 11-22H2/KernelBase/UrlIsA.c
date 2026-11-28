/*
 * XREFs of UrlIsA @ 0x180136B80
 * Callers:
 *     UrlIsNoHistoryA @ 0x180136C80 (UrlIsNoHistoryA.c)
 *     UrlIsOpaqueA @ 0x180136CA0 (UrlIsOpaqueA.c)
 * Callees:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_1800585C0 @ 0x1800585C0 (sub_1800585C0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180135A68 @ 0x180135A68 (sub_180135A68.c)
 */

BOOL __stdcall UrlIsA(PCSTR pszUrl, URLIS UrlIs)
{
  BOOL IsW; // ebx
  char *v5; // rax
  int v6; // eax
  int v8; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v9[3]; // [rsp+2Ch] [rbp-65h] BYREF
  _WORD v10[68]; // [rsp+38h] [rbp-59h] BYREF
  PCWSTR pszUrla; // [rsp+C0h] [rbp+2Fh]
  int v12; // [rsp+C8h] [rbp+37h]

  IsW = 0;
  if ( pszUrl )
  {
    v5 = sub_1800585C0(pszUrl, v9);
    if ( v5 )
    {
      v6 = sub_180135A68(v5, v9[0], &v8);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            return v8 & 1;
          case URLIS_NOHISTORY:
            return v8 & 4;
          case URLIS_FILEURL:
            LOBYTE(IsW) = v6 == 9;
            break;
          default:
            v10[0] = 0;
            pszUrla = v10;
            v12 = 65;
            sub_1800238F0(v10);
            if ( (int)sub_18005843C((__int64)v10, pszUrl) >= 0 )
              IsW = UrlIsW(pszUrla, UrlIs);
            sub_1800238F0(v10);
            break;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return IsW;
}
