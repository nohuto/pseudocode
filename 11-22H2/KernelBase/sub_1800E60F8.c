/*
 * XREFs of sub_1800E60F8 @ 0x1800E60F8
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 *     sub_1800E6524 @ 0x1800E6524 (sub_1800E6524.c)
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6D90 @ 0x1800D6D90 (sub_1800D6D90.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800D70F0 @ 0x1800D70F0 (sub_1800D70F0.c)
 *     sub_1800D7160 @ 0x1800D7160 (sub_1800D7160.c)
 *     sub_1800D71D0 @ 0x1800D71D0 (sub_1800D71D0.c)
 *     sub_1800D7248 @ 0x1800D7248 (sub_1800D7248.c)
 *     sub_1800D72C0 @ 0x1800D72C0 (sub_1800D72C0.c)
 *     sub_1800D7330 @ 0x1800D7330 (sub_1800D7330.c)
 *     sub_1800D73A0 @ 0x1800D73A0 (sub_1800D73A0.c)
 *     sub_1800D7418 @ 0x1800D7418 (sub_1800D7418.c)
 *     sub_1800D748C @ 0x1800D748C (sub_1800D748C.c)
 *     sub_1800D7504 @ 0x1800D7504 (sub_1800D7504.c)
 *     sub_1800D757C @ 0x1800D757C (sub_1800D757C.c)
 *     sub_1800E5654 @ 0x1800E5654 (sub_1800E5654.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     sub_1800E5CA8 @ 0x1800E5CA8 (sub_1800E5CA8.c)
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 *     sub_1800E6524 @ 0x1800E6524 (sub_1800E6524.c)
 *     sub_1800E6D04 @ 0x1800E6D04 (sub_1800E6D04.c)
 *     sub_1800E6D40 @ 0x1800E6D40 (sub_1800E6D40.c)
 */

__int64 __fastcall sub_1800E60F8(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned __int8 *v6; // rax
  _BYTE *v7; // r8
  int v8; // ebx
  int v9; // edx
  unsigned int v10; // edx
  unsigned __int8 *v11; // rax
  __int64 v12; // rcx
  unsigned __int8 *v13; // rsi
  __int64 v15; // r8
  int v16; // edi
  int v17; // edx
  __int64 v18; // r8
  _WORD v19[8]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v20[256]; // [rsp+30h] [rbp-138h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+0h]

  v6 = (unsigned __int8 *)sub_1800E5654(a2);
  if ( v6 )
  {
    v10 = *v6;
    if ( v10 <= 0x80 )
    {
      if ( v10 == 128 )
        goto LABEL_29;
      if ( v10 > 0xD )
      {
        if ( v10 <= 0x13 )
        {
          switch ( v10 )
          {
            case 0x13u:
              v8 = sub_1800D748C(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 328;
                goto LABEL_77;
              }
              break;
            case 0xEu:
              v8 = sub_1800D7248(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 323;
                goto LABEL_77;
              }
              break;
            case 0xFu:
              v8 = sub_1800D72C0(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 324;
                goto LABEL_77;
              }
              break;
            case 0x10u:
              v8 = sub_1800D7330(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 325;
                goto LABEL_77;
              }
              break;
            case 0x11u:
              v8 = sub_1800D72C0(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 326;
                goto LABEL_77;
              }
              break;
            default:
              v8 = sub_1800D7330(a1, a2);
              if ( v8 < 0 )
              {
                v9 = 327;
                goto LABEL_77;
              }
              break;
          }
          goto LABEL_29;
        }
        switch ( v10 )
        {
          case 0x14u:
            v8 = sub_1800D7504(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 329;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0x15u:
            v8 = sub_1800D7418(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 330;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0x16u:
            v8 = sub_1800D73A0(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 331;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0x17u:
            v8 = sub_1800D6D90(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 332;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0x18u:
            v8 = sub_1800D6E7C(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 333;
              goto LABEL_77;
            }
            goto LABEL_29;
        }
      }
      else
      {
        if ( v10 == 13 )
        {
          v8 = sub_1800D71D0(a1, a2);
          if ( v8 < 0 )
          {
            v9 = 322;
            goto LABEL_77;
          }
          goto LABEL_29;
        }
        if ( v10 <= 6 )
        {
          if ( v10 != 6 )
          {
            switch ( v10 )
            {
              case 1u:
                sub_1800E6D04(a1);
                LOBYTE(v18) = 2;
                v16 = sub_1800E6524(a1, a2, v18);
                if ( v16 < 0 )
                {
                  v17 = 282;
                  goto LABEL_27;
                }
                break;
              case 2u:
LABEL_23:
                *v7 = v10;
                return 0LL;
              case 3u:
                sub_1800E6D04(a1);
                v19[0] = 0;
                *(_DWORD *)sub_1800E6D40(a1 + 88) = 2;
                if ( !sub_1800E5884(a2, v19, 2uLL) )
                {
                  v8 = -2147483637;
                  v9 = 291;
                  goto LABEL_77;
                }
                LOBYTE(v15) = 4;
                v16 = sub_1800E6524(a1, a2, v15);
                if ( v16 < 0 )
                {
                  v17 = 293;
LABEL_27:
                  sub_180013598(
                    (int)retaddr,
                    v17,
                    (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h",
                    v16);
                  return (unsigned int)v16;
                }
                break;
              case 4u:
                goto LABEL_23;
              case 5u:
                v11 = (unsigned __int8 *)sub_1800E5654(a2);
                v13 = v11;
                if ( v11 )
                {
                  if ( sub_1800E5884(v12, v20, *v11) )
                  {
                    v20[*v13] = 0;
                    *(_QWORD *)(a1 + 80) = v20;
                    return sub_1800E60F8(a1, a2, a3);
                  }
                  v8 = -2147483637;
                  v9 = 313;
                }
                else
                {
                  v8 = -2147483637;
                  v9 = 311;
                }
                goto LABEL_77;
              default:
                goto LABEL_76;
            }
            sub_1800E5CA8(a1);
          }
LABEL_29:
          *a3 = 0;
          return 0LL;
        }
        switch ( v10 )
        {
          case 7u:
          case 8u:
            goto LABEL_29;
          case 0xAu:
            v8 = sub_1800D757C(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 319;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0xBu:
            v8 = sub_1800D70F0(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 320;
              goto LABEL_77;
            }
            goto LABEL_29;
          case 0xCu:
            v8 = sub_1800D7160(a1, a2);
            if ( v8 < 0 )
            {
              v9 = 321;
              goto LABEL_77;
            }
            goto LABEL_29;
        }
      }
    }
LABEL_76:
    v8 = -2147024883;
    v9 = 335;
    goto LABEL_77;
  }
  v8 = -2147483637;
  v9 = 276;
LABEL_77:
  sub_180013598((int)retaddr, v9, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", v8);
  return (unsigned int)v8;
}
