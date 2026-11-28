/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003BF28 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18003C6AC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18003DAC8 (-IsSafe@@YAHGG@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005B548 (-HexToWord@@YAGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180077690 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800FF8F0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  unsigned __int16 v9; // bx
  int v10; // eax
  __int16 v11; // dx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned __int16 v14; // cx
  int v15; // eax
  URL *v17; // rcx
  unsigned int v18; // ebx
  wchar_t **v19; // r14
  __int64 v20; // r8
  unsigned int v21; // eax
  URL *v22; // rcx
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // ax
  __int16 v26; // dx
  URL_STRING *v27; // rcx
  HLOCAL v28; // rax
  HLOCAL v29; // rbx
  unsigned int v30; // eax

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
        v15 = v10 - 1;
        if ( v15 )
        {
          if ( v9 == 32 && v15 == 2 )
          {
            URL_STRING::baseAccept(a3, 0x25u);
            URL_STRING::baseAccept(a3, 0x32u);
            URL_STRING::baseAccept(a3, 0x30u);
            goto LABEL_17;
          }
        }
        else if ( *((_DWORD *)a3 + 12) )
        {
          if ( (unsigned int)IsSafe(v9, 2u) )
          {
            v24 = *((_WORD *)a3 + 28);
            if ( !v24 )
            {
              *((_WORD *)a3 + 28) = v9;
              goto LABEL_17;
            }
            HexToWord(v24);
            v25 = HexToWord(v9);
            v9 = v25 + v26;
            URL_STRING::TrackWhiteSpace(a3, v25 + v26);
            *((_DWORD *)a3 + 12) = 0;
            if ( v9 == 92 )
            {
              if ( *((_DWORD *)a3 + 11) )
              {
                *((_DWORD *)a3 + 11) = 0;
                URL_STRING::baseAccept(v27, 0x5Cu);
                *((_DWORD *)a3 + 11) = 1;
                goto LABEL_17;
              }
              goto LABEL_15;
            }
          }
          else
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v23 = *((_WORD *)a3 + 28);
            if ( v23 )
              URL_STRING::baseAccept(a3, v23);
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
            v11 = 47;
LABEL_16:
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v11;
            v12 = *((_DWORD *)a3 + 1);
            v13 = *((_DWORD *)a3 + 6);
            *((_DWORD *)a3 + 1) = v12 + 1;
            if ( v12 + 1 <= v13 )
              goto LABEL_17;
            if ( !*((_DWORD *)a3 + 13) )
            {
              v28 = LocalAlloc(0x40u, 4LL * v13);
              v29 = v28;
              v12 = *((_DWORD *)a3 + 1) - 1;
              if ( v28 )
              {
                memcpy_0(v28, *((const void **)a3 + 72), 2LL * v12);
                v30 = *((_DWORD *)a3 + 6);
                if ( v30 > 0x100 )
                {
                  LocalFree(*((HLOCAL *)a3 + 72));
                  v30 = *((_DWORD *)a3 + 6);
                }
                *((_QWORD *)a3 + 72) = v29;
                *((_DWORD *)a3 + 6) = 2 * v30;
                do
                {
LABEL_17:
                  v14 = Char[1];
                  ++Char;
                }
                while ( ((v14 - 9) & 0xFFFA) == 0 && v14 != 14 );
                if ( v5 )
                  return Char;
                goto LABEL_19;
              }
              *((_DWORD *)a3 + 13) = 1;
            }
            *((_DWORD *)a3 + 1) = v12;
            goto LABEL_17;
          }
LABEL_15:
          v11 = v9;
          goto LABEL_16;
        }
      }
      else
      {
        if ( v9 > 0xFFu )
        {
LABEL_12:
          if ( v9 == 37 && (*((_DWORD *)a3 + 9) & 0x1000) != 0 )
            goto LABEL_44;
          goto LABEL_13;
        }
        if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        {
LABEL_44:
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, a0123456789abcd_1[((unsigned __int64)v9 >> 4) & 0xF]);
          URL_STRING::baseAccept(a3, a0123456789abcd_1[v9 & 0xF]);
          goto LABEL_17;
        }
      }
      if ( (byte_18028E540[2 * v9] & 9) != 0 )
        goto LABEL_12;
      goto LABEL_44;
    }
    if ( v9 != 63 )
      break;
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_33;
    if ( *((_DWORD *)this + 8) )
    {
      Char = (const unsigned __int16 *)&unk_1802606A4;
      goto LABEL_33;
    }
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v17, Char + 1);
LABEL_19:
    v9 = *Char;
  }
  if ( v9 != 35 )
    goto LABEL_4;
  if ( *((_DWORD *)this + 4) == 9 )
  {
    v18 = 0;
    v19 = &off_1801F0A28;
    while ( 1 )
    {
      v20 = *((unsigned int *)v19 + 2);
      v21 = *((_DWORD *)a3 + 1);
      if ( v21 > (unsigned int)v20 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v21 - v20)), *v19, v20) )
        break;
      ++v18;
      v19 += 3;
      if ( v18 >= 0x13 )
      {
        if ( v18 != 19 )
          break;
        URL_STRING::Accept(a3, *Char);
        Char = URL::NextChar(v22, Char + 1);
        goto LABEL_19;
      }
    }
  }
LABEL_33:
  *a4 = 0;
  return Char;
}
