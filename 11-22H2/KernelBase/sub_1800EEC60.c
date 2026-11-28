/*
 * XREFs of sub_1800EEC60 @ 0x1800EEC60
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     sub_1800EF2B8 @ 0x1800EF2B8 (sub_1800EF2B8.c)
 *     sub_1800EF3E4 @ 0x1800EF3E4 (sub_1800EF3E4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6A6C @ 0x1800D6A6C (sub_1800D6A6C.c)
 *     sub_1800E5654 @ 0x1800E5654 (sub_1800E5654.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     sub_1800E8C7C @ 0x1800E8C7C (sub_1800E8C7C.c)
 *     sub_1800E8DDC @ 0x1800E8DDC (sub_1800E8DDC.c)
 *     sub_1800E8F1C @ 0x1800E8F1C (sub_1800E8F1C.c)
 *     sub_1800E9078 @ 0x1800E9078 (sub_1800E9078.c)
 *     sub_1800E91D4 @ 0x1800E91D4 (sub_1800E91D4.c)
 *     sub_1800E9334 @ 0x1800E9334 (sub_1800E9334.c)
 *     sub_1800E9494 @ 0x1800E9494 (sub_1800E9494.c)
 *     sub_1800E95E4 @ 0x1800E95E4 (sub_1800E95E4.c)
 *     sub_1800E9734 @ 0x1800E9734 (sub_1800E9734.c)
 *     sub_1800E9884 @ 0x1800E9884 (sub_1800E9884.c)
 *     sub_1800E99D4 @ 0x1800E99D4 (sub_1800E99D4.c)
 *     sub_1800E9B40 @ 0x1800E9B40 (sub_1800E9B40.c)
 *     sub_1800E9CC0 @ 0x1800E9CC0 (sub_1800E9CC0.c)
 *     sub_1800E9E14 @ 0x1800E9E14 (sub_1800E9E14.c)
 *     sub_1800E9F68 @ 0x1800E9F68 (sub_1800E9F68.c)
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     sub_1800EF3E4 @ 0x1800EF3E4 (sub_1800EF3E4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EEC60(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int8 *v7; // rax
  __int64 v8; // r15
  __int64 result; // rax
  unsigned int v10; // r14d
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int8 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int8 v18; // r12
  char v19; // si
  _BYTE *v20; // r11
  __int64 v21; // r9
  __int64 v22; // r10
  unsigned __int64 v23; // rcx
  _BYTE *v24; // rcx
  char *v25; // rax
  _BYTE *v26; // rax
  const char *v27; // r8
  unsigned __int8 v28; // al
  __int16 v29; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[6]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v32[288]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a1 + 16;
  v7 = (unsigned __int8 *)sub_1800E5654(a1 + 16);
  v8 = 0LL;
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_DWORD *)a1 = 2324;
    return 2147748116LL;
  }
  v10 = *v7;
  if ( v10 > 0x80 )
    return 2147942413LL;
  if ( v10 == 128 )
    goto LABEL_44;
  if ( v10 > 0xD )
  {
    if ( v10 > 0x13 )
    {
      switch ( v10 )
      {
        case 0x14u:
          result = sub_1800E9E14(a1, a3, v3);
          break;
        case 0x15u:
          result = sub_1800E9B40(a1, a3, v3);
          break;
        case 0x16u:
          result = sub_1800E99D4(a1, a3, v3);
          break;
        case 0x17u:
          result = sub_1800E8C7C(a1, a3, v3);
          break;
        case 0x18u:
          result = sub_1800E8DDC(a1, a3, v3);
          break;
        default:
          return 2147942413LL;
      }
    }
    else
    {
      switch ( v10 )
      {
        case 0x13u:
          result = sub_1800E9CC0(a1, a3, v3);
          break;
        case 0xEu:
          result = sub_1800E9334(a1, a3, v3);
          break;
        case 0xFu:
          result = sub_1800E9494(a1, a3, v3);
          break;
        case 0x10u:
          result = sub_1800E95E4(a1, a3, v3);
          break;
        case 0x11u:
          result = sub_1800E9734(a1, a3, v3);
          break;
        default:
          result = sub_1800E9884(a1, a3, v3);
          break;
      }
    }
LABEL_43:
    if ( (int)result < 0 )
      return result;
LABEL_44:
    *a2 = 0;
    return 0LL;
  }
  if ( v10 == 13 )
  {
    result = sub_1800E91D4(a1, a3, v3);
    goto LABEL_43;
  }
  if ( v10 > 7 )
  {
    switch ( v10 )
    {
      case 8u:
        goto LABEL_44;
      case 9u:
LABEL_45:
        v15 = (unsigned __int8 *)sub_1800E5654(v3);
        sub_1800E5884(v16, v32, *v15);
        if ( *(_BYTE *)(a1 + 40) )
        {
          *(_DWORD *)a1 = 2327;
          return 2147748119LL;
        }
        else
        {
          v17 = *v15;
          v30[0] = 0;
          v18 = 0;
          v31[0] = 0;
          v19 = 0;
          v20 = 0LL;
          v21 = 0LL;
          v32[v17] = 0;
          if ( (_BYTE)v10 != 9 )
            goto LABEL_122;
          sub_1800D6A6C(v3, v30);
          v8 = *(_QWORD *)(a1 + 24);
          v18 = v30[0];
          v23 = v8 + v30[0];
          if ( v23 > *(_QWORD *)(a1 + 32) )
          {
            *(_BYTE *)(a1 + 40) = 1;
            v8 = v22;
          }
          else
          {
            *(_QWORD *)(a1 + 24) = v23;
          }
          sub_1800E5884(v3, v31, 2uLL);
          v24 = *(_BYTE **)(a1 + 24);
          v21 = v31[0];
          v20 = v24;
          v25 = &v24[v31[0]];
          if ( (unsigned __int64)v25 > *(_QWORD *)(a1 + 32) )
          {
            *(_BYTE *)(a1 + 40) = 1;
            v20 = 0LL;
            v25 = v24;
          }
          else
          {
            *(_QWORD *)(a1 + 24) = v25;
          }
          if ( (unsigned __int64)v25 >= *(_QWORD *)(a1 + 32) )
          {
            *(_BYTE *)(a1 + 40) = 1;
          }
          else
          {
            v19 = *v25;
            *(_QWORD *)(a1 + 24) = v25 + 1;
          }
          if ( *(_BYTE *)(a1 + 40) )
          {
            *(_DWORD *)a1 = 2328;
            return 2147748120LL;
          }
          else
          {
LABEL_122:
            if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
              goto LABEL_96;
            v26 = *(_BYTE **)(a1 + 24);
            v27 = 0LL;
            v28 = (unsigned __int64)v26 >= *(_QWORD *)(a1 + 32) ? 0 : *v26;
            if ( v28 > 0x11u )
            {
              switch ( v28 )
              {
                case 0x12u:
                  v27 = "unsigned long";
                  break;
                case 0x13u:
                  v27 = "long long";
                  break;
                case 0x14u:
                  v27 = "unsigned long long";
                  break;
                case 0x15u:
                  v27 = "double";
                  break;
                case 0x16u:
                  v27 = "float";
                  break;
                case 0x17u:
                  v27 = "PCSTR";
                  break;
                case 0x18u:
                  v27 = "PCWSTR";
                  break;
              }
            }
            else
            {
              switch ( v28 )
              {
                case 0x11u:
                  v27 = "long";
                  break;
                case 0xAu:
                  v27 = "bool";
                  break;
                case 0xBu:
                  v27 = "char";
                  break;
                case 0xCu:
                  v27 = "unsigned char";
                  break;
                case 0xDu:
                  v27 = "short";
                  break;
                case 0xEu:
                  v27 = "unsigned short";
                  break;
                case 0xFu:
                  v27 = "int";
                  break;
                case 0x10u:
                  v27 = "unsigned int";
                  break;
              }
            }
            v29 = v21;
            LOBYTE(v21) = v19;
            result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, const char *, __int64, __int64, _WORD, _BYTE *, __int16))(**(_QWORD **)(a1 + 8) + 40LL))(
                       *(_QWORD *)(a1 + 8),
                       v32,
                       v27,
                       v21,
                       v8,
                       v18,
                       v20,
                       v29);
            if ( (int)result < 0 )
            {
              *(_DWORD *)a1 = 2309;
            }
            else
            {
LABEL_96:
              *(_BYTE *)(a1 + 60) = (v19 & 2) != 0;
              return sub_1800EEC60(a1, a2, v32, v21);
            }
          }
        }
        return result;
      case 0xAu:
        result = sub_1800E9F68(a1, a3, v3);
        break;
      case 0xBu:
        result = sub_1800E8F1C(a1, a3, v3);
        break;
      default:
        result = sub_1800E9078(a1, a3, v3);
        break;
    }
    goto LABEL_43;
  }
  switch ( v10 )
  {
    case 7u:
      goto LABEL_44;
    case 1u:
      v11 = (*(_BYTE *)(a1 + 52) & 8) == 0;
      *(_DWORD *)v31 = *(_DWORD *)(a1 + 56);
      if ( !v11 )
      {
        sub_1800E5884(v3, v31, 4uLL);
        if ( *(_BYTE *)(a1 + 40) )
        {
          *(_DWORD *)a1 = 2326;
          return 2147748118LL;
        }
      }
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), a3);
      if ( (int)result < 0 )
      {
        *(_DWORD *)a1 = 2305;
        return result;
      }
      LOBYTE(v14) = 2;
      result = sub_1800EF3E4(a1, v14);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
        if ( (int)result < 0 )
        {
          *(_DWORD *)a1 = 2306;
          return result;
        }
        goto LABEL_44;
      }
      break;
    case 2u:
      goto LABEL_26;
    case 3u:
      *(_WORD *)v30 = 0;
      sub_1800E5884(v3, v30, 2uLL);
      v11 = (*(_BYTE *)(a1 + 52) & 8) == 0;
      v12 = *(unsigned int *)(a1 + 56);
      *(_DWORD *)v31 = *(_DWORD *)(a1 + 56);
      if ( !v11 )
      {
        sub_1800E5884(v3, v31, 4uLL);
        v12 = *(unsigned int *)v31;
      }
      if ( *(_BYTE *)(a1 + 40) )
      {
        *(_DWORD *)a1 = 2325;
        return 2147748117LL;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(
                 *(_QWORD *)(a1 + 8),
                 a3,
                 v12,
                 *(unsigned __int16 *)v30);
      if ( (int)result < 0 )
      {
        *(_DWORD *)a1 = 2307;
        return result;
      }
      LOBYTE(v13) = 4;
      result = sub_1800EF3E4(a1, v13);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
        if ( (int)result < 0 )
        {
          *(_DWORD *)a1 = 2308;
          return result;
        }
        goto LABEL_44;
      }
      break;
    case 4u:
LABEL_26:
      *a2 = v10;
      return 0LL;
    case 5u:
      goto LABEL_45;
    case 6u:
      goto LABEL_44;
    default:
      return 2147942413LL;
  }
  return result;
}
