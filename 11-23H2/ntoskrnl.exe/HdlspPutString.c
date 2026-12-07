/*
 * XREFs of HdlspPutString
 * Callers:
 *     HdlspDispatch
 *     HdlspProcessDumpCommand
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     HdlspUTF8Encode
 */

char __fastcall HdlspPutString(_BYTE *a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rbx
  PKSPIN_LOCK v4; // r10
  _BYTE *v5; // r9
  _BYTE *v6; // rax
  bool v7; // zf
  int v8; // ecx
  __int64 v9; // rcx
  PKSPIN_LOCK v10; // rcx
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+32h] [rbp+Ah]

  v3 = a1;
  v4 = HeadlessGlobals + 3;
  v5 = (_BYTE *)HeadlessGlobals[3];
  if ( *a1 )
  {
    while ( 1 )
    {
      v6 = (_BYTE *)(*v4 + 79);
      if ( v5 < v6 )
      {
        break;
      }
      *v6 = 0;
      HdlspSendStringAtBaud((_BYTE *)*v4, a2, a3);
      v4 = HeadlessGlobals + 3;
      v5 = (_BYTE *)HeadlessGlobals[3];
LABEL_42:
      if ( !*v3 )
      {
        goto LABEL_43;
      }
    }
    a2 = (unsigned __int8)*v3;
    if ( (a2 & 0x80u) == 0LL )
    {
      goto LABEL_40;
    }
    if ( (unsigned int)a2 > 0xC4 )
    {
      if ( (unsigned int)a2 > 0xDB )
      {
        if ( (_DWORD)a2 != 220 && (_DWORD)a2 != 221 && (unsigned int)(a2 - 222) >= 2 )
        {
          goto LABEL_34;
        }
        goto LABEL_39;
      }
      switch ( (_DWORD)a2 )
      {
        case 0xDB:
          goto LABEL_14;
        case 0xC8:
        case 0xC9:
          goto LABEL_29;
        case 0xCD:
          LOBYTE(a2) = 61;
          goto LABEL_40;
      }
      v8 = a2 - 217;
      v7 = (_DWORD)a2 == 217;
    }
    else
    {
      if ( (_DWORD)a2 == 196 )
      {
        LOBYTE(a2) = 45;
        goto LABEL_40;
      }
      if ( (unsigned int)a2 <= 0xB3 )
      {
        if ( (_DWORD)a2 == 179 )
        {
          goto LABEL_19;
        }
        if ( (_DWORD)a2 != 169 && (_DWORD)a2 != 170 )
        {
          if ( (_DWORD)a2 != 176 )
          {
            if ( (_DWORD)a2 != 177 )
            {
              if ( (_DWORD)a2 == 178 )
              {
LABEL_14:
                LOBYTE(a2) = 35;
LABEL_40:
                *v5++ = a2;
LABEL_41:
                ++v3;
                goto LABEL_42;
              }
LABEL_34:
              v12 = 0;
              v13 = 0;
              HdlspUTF8Encode(*((_WORD *)HdlpsPcAnsiToUnicode + (a2 & 0x7F)), &v12);
              v9 = 3LL;
              a2 = (__int64)&v12;
              do
              {
                if ( *(_BYTE *)a2 )
                {
                  *v5++ = *(_BYTE *)a2;
                }
                ++a2;
                --v9;
              }
              while ( v9 );
              goto LABEL_41;
            }
LABEL_39:
            LOBYTE(a2) = 37;
            goto LABEL_40;
          }
LABEL_19:
          LOBYTE(a2) = 124;
          goto LABEL_40;
        }
LABEL_29:
        LOBYTE(a2) = 43;
        goto LABEL_40;
      }
      if ( (_DWORD)a2 == 186 )
      {
        goto LABEL_19;
      }
      if ( (_DWORD)a2 == 187 || (_DWORD)a2 == 188 )
      {
        goto LABEL_29;
      }
      v8 = a2 - 191;
      v7 = (_DWORD)a2 == 191;
    }
    if ( !v7 && v8 != 1 )
    {
      goto LABEL_34;
    }
    goto LABEL_29;
  }
LABEL_43:
  v10 = HeadlessGlobals;
  *v5 = 0;
  return HdlspSendStringAtBaud((_BYTE *)v10[3], a2, a3);
}
