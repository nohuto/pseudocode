/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180022D90 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180023C94 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023E48 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800810F4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B08F0 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800B09AC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DB58 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DCEC (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DEA4 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005C340 (-HexToWord@@YAGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x18012E53C (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // bx
  __int16 v4; // bp
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned __int16 v9; // r8
  HLOCAL v10; // rax
  HLOCAL v11; // rbx
  int v12; // eax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // ax
  __int16 v17; // dx
  URL_STRING *v18; // rcx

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
  v4 = 47;
  v5 = *((_DWORD *)this + 10) - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( a2 == 32 && v6 == 1 )
      {
        URL_STRING::baseAccept(this, 0x25u);
        URL_STRING::baseAccept(this, 0x32u);
        v13 = 48;
LABEL_34:
        URL_STRING::baseAccept(this, v13);
        return;
      }
    }
    else if ( a2 != 47 )
    {
      if ( a2 == 92 && *((_DWORD *)this + 11) )
        goto LABEL_10;
      v9 = 37;
      if ( a2 <= 0xFFu && !IsSafe(a2, 9u) || v2 == v9 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
      {
        URL_STRING::baseAccept(this, v9);
        URL_STRING::baseAccept(this, a0123456789abcd_1[(unsigned __int8)v2 >> 4]);
        v13 = a0123456789abcd_1[v2 & 0xF];
        goto LABEL_34;
      }
    }
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( IsSafe(a2, 2u) )
    {
      v15 = *((_WORD *)this + 28);
      if ( !v15 )
      {
        *((_WORD *)this + 28) = v2;
        return;
      }
      HexToWord(v15);
      v16 = HexToWord(v2);
      v2 = v16 + v17;
      URL_STRING::TrackWhiteSpace(this, v16 + v17);
      *((_DWORD *)this + 12) = 0;
      if ( v2 == 92 )
      {
        if ( *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v18, 0x5Cu);
          *((_DWORD *)this + 11) = 1;
          return;
        }
        goto LABEL_7;
      }
    }
    else
    {
      URL_STRING::baseAccept(this, 0x25u);
      v14 = *((_WORD *)this + 28);
      if ( v14 )
        URL_STRING::baseAccept(this, v14);
      *((_DWORD *)this + 12) = 0;
    }
  }
  else if ( a2 == 37 )
  {
    *((_DWORD *)this + 12) = 1;
    *((_WORD *)this + 28) = 0;
    return;
  }
  if ( !*((_DWORD *)this + 11) )
  {
LABEL_7:
    v4 = v2;
    goto LABEL_8;
  }
LABEL_10:
  if ( v2 != 92 )
    goto LABEL_7;
LABEL_8:
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = v4;
  v7 = *((_DWORD *)this + 1);
  v8 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v7 + 1;
  if ( v7 + 1 <= v8 )
    return;
  if ( *((_DWORD *)this + 13) )
  {
LABEL_45:
    *((_DWORD *)this + 1) = v7;
    return;
  }
  v10 = LocalAlloc(0x40u, 4LL * v8);
  v11 = v10;
  v7 = *((_DWORD *)this + 1) - 1;
  if ( !v10 )
  {
    *((_DWORD *)this + 13) = 1;
    goto LABEL_45;
  }
  memcpy_0(v10, *((const void **)this + 72), 2LL * v7);
  if ( *((_DWORD *)this + 6) > 0x100u )
    LocalFree(*((HLOCAL *)this + 72));
  v12 = 2 * *((_DWORD *)this + 6);
  *((_QWORD *)this + 72) = v11;
  *((_DWORD *)this + 6) = v12;
}
