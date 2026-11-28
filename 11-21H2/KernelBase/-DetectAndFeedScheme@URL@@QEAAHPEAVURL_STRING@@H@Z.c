/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18003CE34
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x18003A7B0 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003D014 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18003D2B0 (-IsValidSchemeCharW@@YAHG@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // r14
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  int v8; // ebp
  URL *v9; // rcx
  unsigned int IsLocalDrive; // esi
  __int64 v11; // r9
  int v12; // r10d
  URL *v13; // rcx
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // rbx
  int v16; // r10d
  _WORD *i; // r8
  URL *v18; // rcx
  __int64 v19; // r8
  unsigned __int16 *v20; // rbx
  unsigned __int16 v21; // ax
  int v22; // eax
  unsigned __int16 v24; // dx
  URL *v25; // rcx
  int SchemeTypeAndFlagsSpecialW; // eax
  int v27; // ecx
  const unsigned __int16 *v28; // rax

  Char = URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  v8 = 0;
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive )
  {
    if ( *(_WORD *)v11 != 92 )
      goto LABEL_3;
    if ( *URL::NextChar(v9, (const unsigned __int16 *)(v11 + 2)) != 92 )
    {
      IsLocalDrive = 0;
LABEL_3:
      while ( (unsigned int)IsValidSchemeCharW(*Char) )
        Char = URL::NextChar(v13, Char + 1);
      if ( *Char == 58 )
      {
        v14 = URL::NextChar(v13, *((const unsigned __int16 **)this + 1));
        v15 = v14;
        IsLocalDrive = 1;
        if ( v16 )
        {
          for ( i = (_WORD *)*((_QWORD *)a2 + 72); v14 <= Char; i = (_WORD *)(v19 + 2) )
          {
            v18 = (URL *)*v15;
            LOWORD(v18) = (_WORD)v18 + 32;
            if ( (unsigned __int16)(*v15 - 65) > 0x19u )
              LOWORD(v18) = *v15;
            if ( (_WORD)v18 != *i )
              break;
            v14 = URL::NextChar(v18, v15 + 1);
            v15 = v14;
          }
          v28 = (const unsigned __int16 *)&unk_1802606A4;
          if ( v15 > Char )
            v28 = v15;
LABEL_25:
          *((_QWORD *)this + 1) = v28;
          return IsLocalDrive;
        }
        while ( v14 <= Char )
        {
          v24 = *v15 + 32;
          if ( (unsigned __int16)(*v15 - 65) > 0x19u )
            v24 = *v15;
          URL_STRING::Accept(a2, v24);
          ++v8;
          v14 = URL::NextChar(v25, v15 + 1);
          v15 = v14;
        }
        *((_QWORD *)this + 1) = v15;
        SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(
                                       *((unsigned __int16 **)a2 + 72),
                                       v8 - 1,
                                       (unsigned int *)this + 5);
        v27 = *((_DWORD *)this + 5);
        *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
        *((_DWORD *)a2 + 7) = v27;
        *((_DWORD *)a2 + 11) = v27 & 8;
        *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
      }
      return IsLocalDrive;
    }
    IsLocalDrive = 1;
  }
  *((_DWORD *)this + 4) = 9;
  if ( v12 )
  {
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
    v28 = (const unsigned __int16 *)&unk_1802606A4;
    goto LABEL_25;
  }
  v20 = L"file";
  v21 = 102;
  do
  {
    URL_STRING::Accept(a2, v21);
    v21 = *++v20;
  }
  while ( *v20 );
  URL_STRING::Accept(a2, 0x3Au);
  v22 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 5) = 8;
  *((_DWORD *)a2 + 9) |= 0x20001000u;
  *(_DWORD *)a2 = v22;
  *((_DWORD *)a2 + 7) = 8;
  *((_DWORD *)a2 + 11) = 8;
  return IsLocalDrive;
}
