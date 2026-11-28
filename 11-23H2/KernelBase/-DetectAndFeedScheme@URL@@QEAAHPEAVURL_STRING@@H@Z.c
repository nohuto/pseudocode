/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180022D90
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180020FDC (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180022F8C (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180022FE8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800240AC (-IsInsignificantWhite@@YAHG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  const unsigned __int16 *Char; // rsi
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  int v8; // ebp
  URL *v9; // rcx
  __int64 v10; // r9
  int v11; // r10d
  unsigned int IsLocalDrive; // r14d
  unsigned __int16 v13; // r8
  URL *v14; // rcx
  __int16 v15; // r8
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // ax
  int v19; // eax
  const unsigned __int16 *v20; // rax
  const unsigned __int16 *v21; // rbx
  int v22; // r10d
  unsigned __int16 *i; // r8
  URL *v24; // rcx
  __int64 v25; // r8
  unsigned __int16 v26; // dx
  URL *v27; // rcx
  int SchemeTypeAndFlagsSpecialW; // eax
  int v29; // ecx
  const unsigned __int16 *v30; // rax

  Char = URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  v8 = 0;
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( IsLocalDrive )
    goto LABEL_10;
  if ( *(_WORD *)v10 == 92 )
  {
    if ( *URL::NextChar(v9, (const unsigned __int16 *)(v10 + 2)) != 92 )
    {
      IsLocalDrive = 0;
      goto LABEL_3;
    }
    IsLocalDrive = 1;
LABEL_10:
    *((_DWORD *)this + 4) = 9;
    if ( !v11 )
    {
      v17 = L"file";
      v18 = 102;
      do
      {
        URL_STRING::Accept((URL_STRING *)a2, v18);
        v18 = *++v17;
      }
      while ( *v17 );
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v19 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v19;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
    v30 = (const unsigned __int16 *)&unk_18034042C;
LABEL_28:
    *((_QWORD *)this + 1) = v30;
    return IsLocalDrive;
  }
LABEL_3:
  v13 = *Char;
  while ( (unsigned int)IsAsciiCharW(v13) && (unsigned int)IsSafe((char)v15, 5u) )
  {
    do
      ++Char;
    while ( (unsigned int)IsInsignificantWhite(*Char) );
  }
  if ( v15 != 58 )
    return IsLocalDrive;
  v20 = URL::NextChar(v14, *((const unsigned __int16 **)this + 1));
  v21 = v20;
  IsLocalDrive = 1;
  if ( v22 )
  {
    for ( i = a2[72]; v20 <= Char; i = (unsigned __int16 *)(v25 + 2) )
    {
      v24 = (URL *)*v21;
      LOWORD(v24) = (_WORD)v24 + 32;
      if ( (unsigned __int16)(*v21 - 65) > 0x19u )
        LOWORD(v24) = *v21;
      if ( (_WORD)v24 != *i )
        break;
      v20 = URL::NextChar(v24, v21 + 1);
      v21 = v20;
    }
    v30 = (const unsigned __int16 *)&unk_18034042C;
    if ( v21 > Char )
      v30 = v21;
    goto LABEL_28;
  }
  while ( v20 <= Char )
  {
    v26 = *v21 + 32;
    if ( (unsigned __int16)(*v21 - 65) > 0x19u )
      v26 = *v21;
    URL_STRING::Accept((URL_STRING *)a2, v26);
    ++v8;
    v20 = URL::NextChar(v27, v21 + 1);
    v21 = v20;
  }
  *((_QWORD *)this + 1) = v21;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v8 - 1, (unsigned int *)this + 5);
  v29 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v29;
  *((_DWORD *)a2 + 11) = v29 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
