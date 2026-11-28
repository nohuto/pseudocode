/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180038BE4 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180038BA4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003A5E4 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18003B04C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18003B0B4 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18003B110 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18003B26C (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003BF28 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18003C3F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18003C660 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x18003C6D0 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18003CE34 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003D014 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180077690 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800862E4 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, struct URL_STRING *a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  URL *v13; // rcx
  unsigned __int16 v14; // r9
  URL *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int16 v18; // r9
  int v19; // ebp
  URL *v20; // rcx
  URL *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int16 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // r9
  int v29; // r8d
  unsigned __int16 v30; // r9
  int v32; // edx
  unsigned __int16 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned __int16 v36; // r9
  __int64 v37; // r8
  unsigned __int16 v38; // r9
  unsigned __int16 v39; // r10
  const unsigned __int16 *Char; // rax
  URL *v41; // rcx
  unsigned __int16 v42; // r9
  const unsigned __int16 *v43; // rax
  URL *v44; // rcx
  const unsigned __int16 *v45; // r8
  URL *v46; // rcx
  URL *v47; // rcx
  unsigned __int16 v48; // r9

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1802606A4;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v12 && !v11 )
    {
      v32 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v32;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v11 && !v12) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_9;
  }
  if ( (a4 & 0x40000000) == 0 )
    return 2147500037LL;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v37 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v38, v39, v38) )
      goto LABEL_9;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v38, v39, v38) )
      goto LABEL_9;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v42) )
      *((_QWORD *)this + 1) = &unk_1802606A4;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_9:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  URL_STRING::EnableMunging(a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2)
      && (!(unsigned int)URL::DetectServer(this)
       || (Char = URL::NextChar(v15, a2[1]), *URL::NextChar(v41, Char + 1) == 47)
       || (v43 = URL::NextChar((URL *)0x2F, a2[1]), *URL::NextChar(v44, v43 + 1) == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_1802606A4;
    }
    else if ( (unsigned int)URL::DetectServer(this) )
    {
      v8 = 1;
      URL::FeedServer(this, a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v14) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v19 = URL::DetectAbsolutePath((URL *)a2, v16, v17, v18);
    if ( (unsigned int)URL::IsLocalDrive(v20, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1802606A4;
      URL::FeedLocalDrive((URL *)a2, a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2, v22, v23, v24) )
      {
LABEL_19:
        URL_STRING::Accept(a3, 0x2Fu);
        goto LABEL_20;
      }
      goto LABEL_20;
    }
    if ( (unsigned int)URL::IsLocalDrive(v21, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive(this, a3);
      if ( !v19 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this, v34, v35, v36) )
          goto LABEL_20;
        goto LABEL_19;
      }
    }
    else
    {
      if ( !v19 )
        goto LABEL_20;
      if ( !v9 )
        goto LABEL_82;
    }
    URL_STRING::Accept(a3, 0x2Fu);
LABEL_82:
    *((_QWORD *)this + 1) = &unk_1802606A4;
    goto LABEL_20;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_1802606A4 )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v14) )
        goto LABEL_20;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v14)
           && (*URL::NextChar(v46, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v47, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v48)) )
    {
      goto LABEL_20;
    }
    if ( v11 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( !*URL::NextChar(v13, a2[1]) )
    a2[1] = v45;
LABEL_20:
  URL_STRING::EnableMunging(a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2, v25, v26, v27) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)URL::DetectPath(this) )
  {
    URL::FeedPath(this, a3, 1);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v33) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v11 || (URL_STRING::Contract(a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        v29 = 0;
        goto LABEL_27;
      }
    }
    URL::FeedPath((URL *)a2, a3, 0);
    goto LABEL_28;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
LABEL_26:
      v29 = 1;
LABEL_27:
      URL::FeedPath((URL *)a2, a3, v29);
      *((_QWORD *)this + 1) = &unk_1802606A4;
      goto LABEL_28;
    }
LABEL_24:
    if ( URL::DetectDots((URL *)a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_26;
  }
LABEL_28:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x3Fu, 0x23u, v28) )
    URL::FeedQueryAndFragment(this, a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v30) )
    URL::FeedQueryAndFragment((URL *)a2, a3);
  URL_STRING::baseAccept(a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
