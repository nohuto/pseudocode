/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180033E80 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034220 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036120 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180036234 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036564 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800E85BC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116018 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180123570 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036050 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x1800368F0 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180036930 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BBBF0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // bx
  int v4; // eax
  __int16 v5; // bp
  int v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int *v9; // rbx
  const void **v10; // rsi
  int *v11; // r14
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v17; // r8d
  unsigned int v18; // edx
  __int64 v19; // rdx
  HLOCAL v20; // rax
  HLOCAL v21; // rbx
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int *v24; // r14
  int *v25; // r12
  char *v26; // r13
  const void **v27; // r15
  unsigned int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // eax
  char v31; // dl
  __int16 v32; // bp
  __int16 v33; // r8
  char *v34; // r9
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // edx
  unsigned int v39; // ecx
  unsigned int v40; // eax
  HLOCAL v41; // rax
  HLOCAL v42; // rbp
  unsigned int v43; // ecx
  HLOCAL v44; // rax
  HLOCAL v45; // r13
  unsigned int v46; // ecx
  HLOCAL v47; // rax
  HLOCAL v48; // rbx
  unsigned int v49; // ecx
  HLOCAL v50; // rax
  HLOCAL v51; // rbp
  unsigned int v52; // ecx
  HLOCAL v53; // rbp
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  unsigned __int16 v59; // cx
  unsigned __int16 v60; // ax
  __int16 v61; // dx
  URL_STRING *v62; // rcx
  unsigned __int16 v63; // dx
  char *v64; // [rsp+60h] [rbp+8h]

  v2 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
  v4 = *((_DWORD *)this + 10);
  if ( v4 == 2 )
  {
    if ( a2 != 47 )
    {
      if ( a2 == 92 )
      {
        if ( !*((_DWORD *)this + 11) )
        {
LABEL_8:
          if ( (asc_1802A5A70[a2] & 9) == 0 || a2 == 37 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
            goto LABEL_38;
          goto LABEL_10;
        }
      }
      else if ( a2 <= 0xFFu )
      {
        if ( (unsigned __int16)(a2 - 32) > 0x5Fu )
        {
LABEL_38:
          v24 = (unsigned int *)((char *)this + 4);
          v25 = (int *)((char *)this + 24);
          v26 = (char *)this + 44;
          v27 = (const void **)((char *)this + 576);
          *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (*v24 - 1)) = 37;
          v28 = *((_DWORD *)this + 1);
          v29 = *((_DWORD *)this + 6);
          v30 = *v24 + 1;
          *v24 = v30;
          if ( v30 > v29 )
          {
            if ( *((_DWORD *)this + 13) )
            {
              *v24 = v28;
            }
            else
            {
              v41 = LocalAlloc(0x40u, 4LL * v29);
              v42 = v41;
              v43 = *v24 - 1;
              if ( v41 )
              {
                memcpy_0(v41, *v27, 2LL * v43);
                if ( (unsigned int)*v25 > 0x100 )
                  LocalFree((HLOCAL)*v27);
                v26 = (char *)this + 44;
                v54 = 2 * *v25;
                *v27 = v42;
                *v25 = v54;
                v24 = (unsigned int *)((char *)this + 4);
                v25 = (int *)((char *)this + 24);
                v27 = (const void **)((char *)this + 576);
              }
              else
              {
                *v24 = v43;
                *((_DWORD *)this + 13) = 1;
              }
            }
          }
          v31 = v2;
          v32 = 47;
          if ( *(_DWORD *)v26 )
          {
            if ( word_1802DD4D8[(unsigned __int8)v2 >> 4] == 92 )
              v33 = 47;
            else
              v33 = word_1802DD4D8[(unsigned __int8)v2 >> 4];
            v24 = (unsigned int *)((char *)this + 4);
            v27 = (const void **)((char *)this + 576);
            v25 = (int *)((char *)this + 24);
            v34 = (char *)this + 44;
          }
          else
          {
            v33 = word_1802DD4D8[(unsigned __int8)v2 >> 4];
            v34 = v26;
          }
          v64 = v34;
          *((_WORD *)*v27 + *v24 - 1) = v33;
          v35 = *v24;
          v36 = *v25;
          v37 = *v24 + 1;
          *v24 = v37;
          if ( v37 > v36 )
          {
            if ( *((_DWORD *)this + 13) )
            {
              *v24 = v35;
              v26 = v34;
              v31 = v2;
            }
            else
            {
              v44 = LocalAlloc(0x40u, 4LL * v36);
              v45 = v44;
              v46 = *v24 - 1;
              if ( v44 )
              {
                memcpy_0(v44, *v27, 2LL * v46);
                v31 = v2;
                if ( (unsigned int)*v25 > 0x100 )
                {
                  LocalFree((HLOCAL)*v27);
                  v31 = v2;
                }
                v55 = *v25;
                v24 = (unsigned int *)((char *)this + 4);
                *v27 = v45;
                *v25 = 2 * v55;
                v26 = (char *)this + 44;
                v25 = (int *)((char *)this + 24);
                v27 = (const void **)((char *)this + 576);
              }
              else
              {
                v26 = v64;
                v31 = v2;
                *v24 = v46;
                *((_DWORD *)this + 13) = 1;
              }
            }
          }
          if ( *(_DWORD *)v26 )
          {
            if ( word_1802DD4D8[v31 & 0xF] != 92 )
              v32 = word_1802DD4D8[v31 & 0xF];
            v24 = (unsigned int *)((char *)this + 4);
            v27 = (const void **)((char *)this + 576);
            v25 = (int *)((char *)this + 24);
          }
          else
          {
            v32 = word_1802DD4D8[v31 & 0xF];
          }
          *((_WORD *)*v27 + *v24 - 1) = v32;
          v38 = *v24;
          v39 = *v25;
          v40 = *v24 + 1;
          *v24 = v40;
          if ( v40 > v39 )
          {
            if ( *((_DWORD *)this + 13) )
            {
              *v24 = v38;
            }
            else
            {
              v47 = LocalAlloc(0x40u, 4LL * v39);
              v48 = v47;
              v49 = *v24 - 1;
              if ( v47 )
              {
                memcpy_0(v47, *v27, 2LL * v49);
                if ( (unsigned int)*v25 > 0x100 )
                  LocalFree((HLOCAL)*v27);
                v56 = 2 * *v25;
                *v27 = v48;
                *v25 = v56;
              }
              else
              {
                *v24 = v49;
                *((_DWORD *)this + 13) = 1;
              }
            }
          }
          return;
        }
        goto LABEL_8;
      }
    }
    goto LABEL_10;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    if ( *((_DWORD *)this + 12) )
    {
      if ( (unsigned int)IsSafe(a2, 2u) )
      {
        v59 = *((_WORD *)this + 28);
        if ( !v59 )
        {
          *((_WORD *)this + 28) = v2;
          return;
        }
        HexToWord(v59);
        v60 = HexToWord(v2);
        v2 = v60 + v61;
        URL_STRING::TrackWhiteSpace(this, v60 + v61);
        *((_DWORD *)this + 12) = 0;
        if ( v2 == 92 && *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v62, 0x5Cu);
          *((_DWORD *)this + 11) = 1;
          return;
        }
      }
      else
      {
        URL_STRING::baseAccept(this, 0x25u);
        v63 = *((_WORD *)this + 28);
        if ( v63 )
          URL_STRING::baseAccept(this, v63);
        *((_DWORD *)this + 12) = 0;
      }
    }
    else if ( a2 == 37 )
    {
      *((_DWORD *)this + 12) = 1;
      *((_WORD *)this + 28) = 0;
      return;
    }
    goto LABEL_10;
  }
  if ( a2 != 32 || v8 != 2 )
  {
LABEL_10:
    if ( v2 == 92 && *((_DWORD *)this + 11) )
      v5 = 47;
    else
      v5 = v2;
    *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = v5;
    v6 = *((_DWORD *)this + 1);
    v7 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 1) = v6 + 1;
    if ( v6 + 1 <= v7 )
      return;
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v6;
      return;
    }
    v19 = 2 * v7;
LABEL_33:
    v20 = LocalAlloc(0x40u, 2 * v19);
    v21 = v20;
    v22 = *((_DWORD *)this + 1) - 1;
    if ( v20 )
    {
      memcpy_0(v20, *((const void **)this + 72), 2LL * v22);
      if ( *((_DWORD *)this + 6) > 0x100u )
        LocalFree(*((HLOCAL *)this + 72));
      v23 = 2 * *((_DWORD *)this + 6);
      *((_QWORD *)this + 72) = v21;
      *((_DWORD *)this + 6) = v23;
    }
    else
    {
      *((_DWORD *)this + 1) = v22;
      *((_DWORD *)this + 13) = 1;
    }
    return;
  }
  v9 = (unsigned int *)((char *)this + 4);
  v10 = (const void **)((char *)this + 576);
  v11 = (int *)((char *)this + 24);
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = 37;
  v12 = *((_DWORD *)this + 1);
  v13 = *((_DWORD *)this + 6);
  *v9 = v12 + 1;
  if ( v12 + 1 > v13 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *v9 = v12;
    }
    else
    {
      v50 = LocalAlloc(0x40u, 4LL * v13);
      v51 = v50;
      v52 = *v9 - 1;
      if ( v50 )
      {
        memcpy_0(v50, *v10, 2LL * v52);
        if ( (unsigned int)*v11 > 0x100 )
          LocalFree((HLOCAL)*v10);
        v9 = (unsigned int *)((char *)this + 4);
        v57 = 2 * *v11;
        *v10 = v51;
        *v11 = v57;
        v10 = (const void **)((char *)this + 576);
        v11 = (int *)((char *)this + 24);
      }
      else
      {
        *v9 = v52;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
  *((_WORD *)*v10 + *v9 - 1) = 50;
  v14 = *v9;
  v15 = *v11;
  v16 = *v9 + 1;
  *v9 = v16;
  if ( v16 > v15 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *v9 = v14;
      v16 = v14;
    }
    else
    {
      v53 = LocalAlloc(0x40u, 4LL * v15);
      v16 = *v9 - 1;
      if ( v53 )
      {
        memcpy_0(v53, *v10, 2LL * v16);
        if ( (unsigned int)*v11 > 0x100 )
        {
          LocalFree((HLOCAL)*v10);
          v11 = (int *)((char *)this + 24);
          v10 = (const void **)((char *)this + 576);
        }
        v58 = 2 * *v11;
        *v10 = v53;
        *v11 = v58;
        v16 = *((_DWORD *)this + 1);
      }
      else
      {
        *v9 = v16;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (v16 - 1)) = 48;
  v17 = *((_DWORD *)this + 1);
  v18 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v17 + 1;
  if ( v17 + 1 > v18 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v17;
      return;
    }
    v19 = 2 * v18;
    goto LABEL_33;
  }
}
