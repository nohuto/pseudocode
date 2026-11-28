/*
 * XREFs of DoFormatDuration @ 0x18013F9F0
 * Callers:
 *     GetDurationFormatWorker @ 0x18013FD48 (GetDurationFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsPadInt64ToUnicodeStr @ 0x18013FDF0 (NlsPadInt64ToUnicodeStr.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 v5; // ax
  __int16 *v6; // rdi
  __int16 *v8; // rbx
  int v9; // esi
  unsigned int v10; // ebp
  __int16 *v11; // r8
  __int16 v12; // cx
  unsigned __int64 v13; // r8
  bool v14; // cf
  unsigned __int64 v15; // rcx
  __int16 v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // r14
  int v19; // eax

  v5 = *a2;
  v6 = a2;
  v8 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v9 = 0;
  v10 = 0;
  v11 = a2;
  if ( *a2 )
  {
    v12 = *a2;
    while ( 1 )
    {
      switch ( v12 )
      {
        case 'd':
          v10 |= 0x10u;
          goto LABEL_19;
        case '\'':
          do
            ++v11;
          while ( *v11 && *v11 != 39 );
          goto LABEL_16;
        case 'H':
          goto LABEL_13;
      }
      if ( v12 != 102 )
        break;
      v10 |= 1u;
LABEL_16:
      v12 = *++v11;
      if ( !*v11 )
      {
LABEL_19:
        while ( v5 != 39 )
        {
          switch ( v5 )
          {
            case 'H':
              goto LABEL_36;
            case 'd':
              v13 = 864000000000LL;
              v15 = 0LL;
              break;
            case 'f':
              v13 = 1LL;
              v15 = v10 >= 2 ? 0x989680 : 0;
              break;
            default:
              switch ( v5 )
              {
                case 'h':
LABEL_36:
                  v13 = 36000000000LL;
                  v16 = v5;
                  v15 = v10 >= 0x10 ? 0x18 : 0;
                  if ( v5 == 72 )
                    v16 = 104;
                  goto LABEL_38;
                case 'm':
                  v13 = 600000000LL;
                  v14 = v10 < 8;
                  break;
                case 's':
                  v13 = 10000000LL;
                  v14 = v10 < 4;
                  break;
                default:
                  if ( v8 )
                  {
                    if ( v9 >= a4 )
                      goto LABEL_68;
                    *v8++ = v5;
                  }
                  ++v6;
                  ++v9;
                  v5 = *v6;
                  goto LABEL_65;
              }
              v15 = v14 ? 0 : 0x3C;
              break;
          }
          v16 = v5;
LABEL_38:
          v17 = 0LL;
          while ( v5 == v16 || v16 == 104 && v5 == 72 )
          {
            ++v17;
            v5 = *++v6;
          }
          v18 = a1 / v13;
          if ( v15 )
            v18 = a1 / v13 % v15;
          if ( v17 > 9 && v16 == 102 )
            LODWORD(v17) = 9;
          v19 = NlsPadInt64ToUnicodeStr(v18, v17, v16 == 102, (_DWORD)v8, (a4 - v9) & (unsigned int)-(v8 != 0LL));
          if ( v19 < 0 )
            return 0LL;
          v9 += v19;
          if ( v8 )
          {
            if ( v9 >= a4 )
              goto LABEL_68;
            v8 += v19;
          }
          v5 = *v6;
LABEL_65:
          if ( !v5 )
            goto LABEL_66;
        }
        ++v6;
        while ( 2 )
        {
          v5 = *v6;
          if ( !*v6 )
            goto LABEL_65;
          if ( v5 == 39 )
          {
            v5 = *++v6;
            if ( *v6 != 39 )
              goto LABEL_65;
            if ( v8 )
            {
              if ( v9 >= a4 )
                goto LABEL_68;
              *v8 = 39;
LABEL_62:
              ++v8;
            }
          }
          else if ( v8 )
          {
            if ( v9 >= a4 )
              goto LABEL_68;
            *v8 = v5;
            goto LABEL_62;
          }
          ++v6;
          ++v9;
          continue;
        }
      }
    }
    if ( v12 != 104 )
    {
      if ( v12 == 109 )
      {
        v10 |= 4u;
      }
      else if ( v12 == 115 )
      {
        v10 |= 2u;
      }
      goto LABEL_16;
    }
LABEL_13:
    v10 |= 8u;
    goto LABEL_16;
  }
LABEL_66:
  if ( !v8 )
    return (unsigned int)(v9 + 1);
  if ( v9 < a4 )
  {
    *v8 = 0;
    return (unsigned int)(v9 + 1);
  }
LABEL_68:
  SetLastError_0(0x7Au);
  return 0LL;
}
