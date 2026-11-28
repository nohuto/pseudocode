/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800239A4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800240AC (-IsInsignificantWhite@@YAHG@Z.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005C340 (-HexToWord@@YAGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x18012E53C (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // r15d
  unsigned __int16 v9; // bx
  int v10; // eax
  unsigned __int8 v11; // bp
  __int16 v12; // dx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned __int16 v15; // cx
  int v16; // eax
  URL *v18; // rcx
  unsigned int v19; // ebx
  wchar_t **v20; // r14
  __int64 v21; // r8
  unsigned int v22; // eax
  URL *v23; // rcx
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // ax
  __int16 v27; // dx
  URL_STRING *v28; // rcx
  HLOCAL v29; // rax
  HLOCAL v30; // rbx
  int v31; // eax

  v5 = 0;
  while ( 1 )
  {
    v9 = *Char;
    if ( !(unsigned int)IsInsignificantWhite(*Char) )
      break;
    ++Char;
  }
  while ( 1 )
  {
    if ( v9 > 0x5Cu )
      goto LABEL_4;
    if ( !v9 )
      goto LABEL_33;
    if ( v9 == 47 || v9 == 92 )
    {
      v5 = 1;
LABEL_4:
      if ( v9 <= 0x20u )
      {
        if ( !*((_DWORD *)a3 + 3) )
          *((_DWORD *)a3 + 3) = *((_DWORD *)a3 + 1);
      }
      else
      {
        *((_DWORD *)a3 + 3) = 0;
      }
      v10 = *((_DWORD *)a3 + 10);
      if ( v10 != 2 )
      {
        v16 = v10 - 1;
        if ( v16 )
        {
          if ( v9 == 32 && v16 == 2 )
          {
            URL_STRING::baseAccept(a3, 0x25u);
            URL_STRING::baseAccept(a3, 0x32u);
            URL_STRING::baseAccept(a3, 0x30u);
            goto LABEL_17;
          }
        }
        else if ( *((_DWORD *)a3 + 12) )
        {
          if ( IsSafe(v9, 2u) )
          {
            v25 = *((_WORD *)a3 + 28);
            if ( !v25 )
            {
              *((_WORD *)a3 + 28) = v9;
              goto LABEL_17;
            }
            HexToWord(v25);
            v26 = HexToWord(v9);
            v9 = v26 + v27;
            URL_STRING::TrackWhiteSpace(a3, v26 + v27);
            *((_DWORD *)a3 + 12) = 0;
            if ( v9 == 92 )
            {
              if ( *((_DWORD *)a3 + 11) )
              {
                *((_DWORD *)a3 + 11) = 0;
                URL_STRING::baseAccept(v28, 0x5Cu);
                *((_DWORD *)a3 + 11) = 1;
                goto LABEL_17;
              }
              goto LABEL_15;
            }
          }
          else
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v24 = *((_WORD *)a3 + 28);
            if ( v24 )
              URL_STRING::baseAccept(a3, v24);
            *((_DWORD *)a3 + 12) = 0;
          }
        }
        else if ( v9 == 37 )
        {
          *((_DWORD *)a3 + 12) = 1;
          *((_WORD *)a3 + 28) = 0;
          goto LABEL_17;
        }
LABEL_13:
        if ( !*((_DWORD *)a3 + 11) )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( v9 == 47 )
        goto LABEL_13;
      if ( v9 == 92 )
      {
        if ( *((_DWORD *)a3 + 11) )
        {
LABEL_14:
          if ( v9 == 92 )
          {
            v12 = 47;
LABEL_16:
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v12;
            v13 = *((_DWORD *)a3 + 1);
            v14 = *((_DWORD *)a3 + 6);
            *((_DWORD *)a3 + 1) = v13 + 1;
            if ( v13 + 1 > v14 )
            {
              if ( !*((_DWORD *)a3 + 13) )
              {
                v29 = LocalAlloc(0x40u, 4LL * v14);
                v30 = v29;
                v13 = *((_DWORD *)a3 + 1) - 1;
                if ( v29 )
                {
                  memcpy_0(v29, *((const void **)a3 + 72), 2LL * v13);
                  if ( *((_DWORD *)a3 + 6) > 0x100u )
                    LocalFree(*((HLOCAL *)a3 + 72));
                  v31 = *((_DWORD *)a3 + 6);
                  *((_QWORD *)a3 + 72) = v30;
                  *((_DWORD *)a3 + 6) = 2 * v31;
                  goto LABEL_17;
                }
                *((_DWORD *)a3 + 13) = 1;
              }
              *((_DWORD *)a3 + 1) = v13;
            }
            do
            {
LABEL_17:
              v15 = Char[1];
              ++Char;
            }
            while ( ((v15 - 9) & 0xFFFA) == 0 && v15 != 14 );
            goto LABEL_18;
          }
LABEL_15:
          v12 = v9;
          goto LABEL_16;
        }
      }
      else
      {
        if ( v9 > 0xFFu )
        {
          v11 = v9;
          goto LABEL_12;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        {
          v11 = v9;
          goto LABEL_44;
        }
      }
      v11 = v9;
      if ( (byte_1802C3D80[2 * v9] & 9) != 0 )
      {
LABEL_12:
        if ( v9 == 37 && (*((_DWORD *)a3 + 9) & 0x1000) != 0 )
          goto LABEL_44;
        goto LABEL_13;
      }
LABEL_44:
      URL_STRING::baseAccept(a3, 0x25u);
      URL_STRING::baseAccept(a3, a0123456789abcd_1[v11 >> 4]);
      URL_STRING::baseAccept(a3, a0123456789abcd_1[v11 & 0xF]);
      goto LABEL_17;
    }
    if ( v9 == 63 )
      break;
    if ( v9 != 35 )
      goto LABEL_4;
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_33;
    v19 = 0;
    v20 = &off_18027D208;
    do
    {
      v21 = *((unsigned int *)v20 + 2);
      v22 = *((_DWORD *)a3 + 1);
      if ( v22 > (unsigned int)v21 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v22 - v21)), *v20, v21) )
        break;
      ++v19;
      v20 += 3;
    }
    while ( v19 < 0x13 );
    if ( v19 != 19 )
      goto LABEL_33;
    URL_STRING::Accept(a3, *Char);
    Char = URL::NextChar(v23, Char + 1);
LABEL_18:
    if ( v5 )
      return Char;
    v9 = *Char;
  }
  if ( *((_DWORD *)this + 4) != 9 )
    goto LABEL_33;
  if ( !*((_DWORD *)this + 8) )
  {
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v18, Char + 1);
    goto LABEL_18;
  }
  Char = (const unsigned __int16 *)&unk_18034042C;
LABEL_33:
  *a4 = 0;
  return Char;
}
