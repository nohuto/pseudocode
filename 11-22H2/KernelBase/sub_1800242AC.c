/*
 * XREFs of sub_1800242AC @ 0x1800242AC
 * Callers:
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 * Callees:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005B6F0 @ 0x18005B6F0 (sub_18005B6F0.c)
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 */

__int64 __fastcall sub_1800242AC(const WCHAR *a1, _WORD *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v8; // esi
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  const WCHAR *v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  _QWORD v16[18]; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+110h] [rbp+10h]
  _WORD v18[68]; // [rsp+120h] [rbp+20h] BYREF
  _WORD *v19; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1B0h] [rbp+B0h]
  _WORD v21[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v22; // [rsp+248h] [rbp+148h]
  int v23; // [rsp+250h] [rbp+150h]

  v20 = 65;
  v18[0] = 0;
  v19 = v18;
  if ( a1 && a2 )
  {
    if ( (a3 & 0x4000000) != 0 )
    {
      v6 = sub_180135130(a1);
      goto LABEL_6;
    }
    if ( (a3 & 0x2000) != 0 )
    {
      LOWORD(v16[0]) = 0;
      v16[17] = v16;
      v17 = 65;
      sub_180021310((__int64)a1, 1u, a3, (__int64)&v9, (__int64)v16);
      sub_1800238F0(a2);
      sub_180022800((__int64)a2, v13);
      sub_1800238F0(v16);
      v6 = 0;
LABEL_6:
      sub_1800238F0(v18);
      return v6;
    }
    sub_1800238F0(a2);
    sub_1800238F0(v18);
    if ( (int)sub_180022800((__int64)v18, a1) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v22 = v21;
      v21[0] = 0;
      v23 = 65;
      sub_1800230C8(v19, &v9, 0LL, 0LL, 0LL, 0);
      memset(v16, 0, 0x50uLL);
      v16[1] = v10;
      LODWORD(v16[2]) = v11;
      v16[3] = v12;
      v8 = sub_18005B6F0(&v9, a3, v16, v21);
      if ( v8 >= 0 )
      {
        v16[8] = v14;
        v16[9] = v15;
        LODWORD(v16[0]) = v9;
        v8 = sub_18005BC30(v16, a3, a2);
      }
      sub_1800238F0(v21);
    }
    sub_1800238F0(v18);
    return (unsigned int)v8;
  }
  else
  {
    sub_1800238F0(v18);
    return 2147942487LL;
  }
}
