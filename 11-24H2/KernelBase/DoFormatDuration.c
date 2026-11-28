/*
 * XREFs of DoFormatDuration @ 0x1800FCC30
 * Callers:
 *     GetDurationFormatWorker @ 0x180055B40 (GetDurationFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsPadInt64ToUnicodeStr @ 0x1800FCF08 (NlsPadInt64ToUnicodeStr.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 *v4; // r14
  __int16 *v5; // rax
  __int16 *v8; // rbx
  int v9; // edi
  unsigned int v10; // esi
  __int16 v11; // ax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int16 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  int v17; // eax
  int v18; // eax
  bool v20; // cf
  __int16 v21; // ax

  v4 = a2;
  v5 = a2;
  v8 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    if ( !*v5 )
      goto LABEL_13;
    if ( *v5 == 100 )
      break;
    switch ( *v5 )
    {
      case '\'':
        do
          ++v5;
        while ( *v5 && *v5 != 39 );
        break;
      case 'H':
        goto LABEL_55;
      case 'f':
        v10 |= 1u;
        break;
      case 'h':
LABEL_55:
        v10 |= 8u;
        break;
      case 'm':
        v10 |= 4u;
        break;
      case 's':
        v10 |= 2u;
        break;
    }
    ++v5;
  }
  v10 |= 0x10u;
LABEL_13:
  while ( 1 )
  {
    v11 = *v4;
    if ( !*v4 )
      break;
    switch ( v11 )
    {
      case '\'':
        while ( 1 )
        {
          v21 = *++v4;
          if ( !*v4 )
            goto LABEL_13;
          if ( v21 != 39 )
            break;
          if ( *++v4 != 39 )
            goto LABEL_13;
          if ( v8 )
          {
            if ( v9 >= a4 )
              goto LABEL_43;
            *v8 = 39;
LABEL_74:
            ++v8;
          }
LABEL_75:
          ++v9;
        }
        if ( !v8 )
          goto LABEL_75;
        if ( v9 >= a4 )
          goto LABEL_43;
        *v8 = v21;
        goto LABEL_74;
      case 'd':
        v12 = 864000000000LL;
        v13 = 0LL;
LABEL_26:
        v14 = *v4;
LABEL_29:
        v15 = 0LL;
        while ( v11 == v14 || v14 == 104 && v11 == 72 )
        {
          ++v15;
          v11 = *++v4;
        }
        v16 = a1 / v12;
        if ( v13 )
          v16 = a1 / v12 % v13;
        if ( v15 > 9 && v14 == 102 )
          LODWORD(v15) = 9;
        if ( v8 )
          v17 = a4 - v9;
        else
          v17 = 0;
        v18 = NlsPadInt64ToUnicodeStr(v16, v15, v14 == 102, (_DWORD)v8, v17);
        if ( v18 < 0 )
          return 0LL;
        v9 += v18;
        if ( v8 )
        {
          if ( v9 >= a4 )
          {
LABEL_43:
            SetLastError_0(0x7Au);
            return 0LL;
          }
          v8 += v18;
        }
        break;
      case 'H':
        goto LABEL_27;
      case 'f':
        v12 = 1LL;
        v13 = v10 >= 2 ? 0x989680 : 0;
        goto LABEL_26;
      case 'h':
LABEL_27:
        v12 = 36000000000LL;
        v14 = *v4;
        v13 = v10 >= 0x10 ? 0x18 : 0;
        if ( v11 == 72 )
          v14 = 104;
        goto LABEL_29;
      case 'm':
        v12 = 600000000LL;
        v20 = v10 < 8;
LABEL_46:
        v13 = v20 ? 0 : 0x3C;
        goto LABEL_26;
      case 's':
        v12 = 10000000LL;
        v20 = v10 < 4;
        goto LABEL_46;
      default:
        if ( !v8 )
          goto LABEL_24;
        if ( v9 >= a4 )
          goto LABEL_43;
        *v8++ = v11;
LABEL_24:
        ++v4;
        ++v9;
        break;
    }
  }
  if ( v8 )
  {
    if ( v9 >= a4 )
      goto LABEL_43;
    *v8 = 0;
  }
  return (unsigned int)(v9 + 1);
}
