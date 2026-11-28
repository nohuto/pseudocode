/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18001E454 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800048B0 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18001DAB4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18001E3C8 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x180020C64 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180020CB0 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180020D18 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180022D90 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180022FAC (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180022FE8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800239A4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023E48 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800240D0 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800B09AC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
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
  unsigned __int16 v15; // r10
  URL *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int16 v19; // r9
  int v20; // ebp
  URL *v21; // rcx
  URL *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int16 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int16 v28; // r9
  unsigned __int16 v29; // r9
  int v30; // r8d
  unsigned __int16 v31; // r9
  int v33; // edx
  const unsigned __int16 *Char; // rax
  URL *v35; // rcx
  URL *v36; // rcx
  unsigned __int16 v37; // r9
  unsigned __int16 v38; // r8
  unsigned __int16 v39; // r9
  unsigned __int16 v40; // r10
  __int64 v41; // r11
  unsigned __int16 v42; // r9
  __int64 v43; // r11
  const unsigned __int16 *v44; // rax
  URL *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  unsigned __int16 v48; // r9
  unsigned __int16 v49; // dx
  const unsigned __int16 *v50; // r8
  unsigned __int16 v51; // r10
  URL *v52; // rcx
  URL *v53; // rcx
  unsigned __int16 v54; // r9

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_18034042C;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v12 && !v11 )
    {
      v33 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v33;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v11 && !v12) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_13;
  }
  if ( (a4 & 0x40000000) == 0 )
    return 2147500037LL;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v41 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v40, v38, v39) )
      goto LABEL_13;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v40, v38, v39) )
      goto LABEL_13;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v42) )
      *((_QWORD *)this + 1) = v43;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_13:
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
       || (Char = URL::NextChar(v16, a2[1]), *URL::NextChar(v35, Char + 1) == 47)
       || (v44 = URL::NextChar(v36, a2[1]), *URL::NextChar(v45, v44 + 1) == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_18034042C;
      v15 = 47;
    }
    else
    {
      if ( (unsigned int)URL::DetectServer(this) )
      {
        v8 = 1;
        URL::FeedServer(this, a3);
      }
      v15 = 47;
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v14) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_24;
    }
    v20 = URL::DetectAbsolutePath((URL *)a2, v17, v18, v19);
    if ( (unsigned int)URL::IsLocalDrive(v21, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_18034042C;
      URL::FeedLocalDrive((URL *)a2, a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2, v23, v24, v25) )
        URL_STRING::Accept(a3, 0x2Fu);
      goto LABEL_24;
    }
    if ( (unsigned int)URL::IsLocalDrive(v22, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive(this, a3);
      if ( !v20 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this, v46, v47, v48) )
          goto LABEL_24;
        v49 = 47;
        goto LABEL_90;
      }
    }
    else
    {
      if ( !v20 )
        goto LABEL_24;
      if ( !v9 )
        goto LABEL_77;
    }
    URL_STRING::Accept(a3, 0x2Fu);
LABEL_77:
    *((_QWORD *)this + 1) = &unk_18034042C;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_24;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_18034042C )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2, v15, 0x5Cu, v14) )
        goto LABEL_24;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2, v15, 0x5Cu, v14)
           && (*URL::NextChar(v52, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v53, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v54)) )
    {
      goto LABEL_24;
    }
    if ( v11 )
      goto LABEL_24;
    v49 = v51;
LABEL_90:
    URL_STRING::Accept(a3, v49);
    goto LABEL_24;
  }
  if ( !*URL::NextChar(v13, a2[1]) )
    a2[1] = v50;
LABEL_24:
  URL_STRING::EnableMunging(a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2, v26, v27, v28) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
    }
    goto LABEL_28;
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
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v37) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v11 || (URL_STRING::Contract(a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        v30 = 0;
        goto LABEL_31;
      }
    }
    URL::FeedPath((URL *)a2, a3, 0);
    goto LABEL_32;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
LABEL_30:
      v30 = 1;
LABEL_31:
      URL::FeedPath((URL *)a2, a3, v30);
      *((_QWORD *)this + 1) = &unk_18034042C;
      goto LABEL_32;
    }
LABEL_28:
    if ( URL::DetectDots((URL *)a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_30;
  }
LABEL_32:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x3Fu, 0x23u, v29) )
    URL::FeedQueryAndFragment(this, a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v31) )
    URL::FeedQueryAndFragment((URL *)a2, a3);
  URL_STRING::baseAccept(a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
