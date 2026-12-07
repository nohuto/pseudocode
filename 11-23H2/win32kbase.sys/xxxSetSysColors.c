/*
 * XREFs of xxxSetSysColors
 * Callers:
 *     ?ResetSystemColors@@YAXXZ
 *     NtUserSetSysColors
 *     xxxODI_ColorInit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GreGetDeviceCaps
 *     IsCreateBitmapStripSupported
 *     SetSysColor
 */

__int64 __fastcall xxxSetSysColors(__int64 a1, unsigned int a2, unsigned int *a3, tagPALETTEENTRY *a4, char a5)
{
  char v5; // bl
  __int64 v6; // rsi
  int v9; // eax
  tagPALETTEENTRY *v10; // rdi
  __int64 v11; // rbp
  unsigned int v12; // ecx
  __int64 v13; // rdi
  unsigned int v14; // ecx
  tagPALETTEENTRY v15; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx

  v5 = a5;
  v6 = a2;
  if ( (a5 & 1) != 0
    && qword_1C028DEB8
    && (int)qword_1C028DEB8() >= 0
    && (!qword_1C028DEC0 || !(unsigned int)qword_1C028DEC0(16LL)) )
  {
    return 0LL;
  }
  if ( (int)GreGetDeviceCaps(*((struct HOBJ__ **)gpDispInfo + 7), 24) <= 16 )
  {
    v5 = a5 | 8;
  }
  v9 = 1146882;
  if ( (v5 & 4) != 0 )
  {
    if ( (_DWORD)v6 )
    {
      v10 = a4;
      v11 = v6;
      do
      {
        v12 = *(unsigned int *)((char *)v10 + (char *)a3 - (char *)a4);
        if ( v12 <= 0x14 && _bittest(&v9, v12) )
        {
          SetSysColor(v12, *v10, v5);
          v9 = 1146882;
        }
        ++v10;
        --v11;
      }
      while ( v11 );
      goto LABEL_11;
    }
  }
  else if ( (_DWORD)v6 )
  {
LABEL_11:
    v13 = v6;
    do
    {
      v14 = *a3++;
      v15 = *a4++;
      if ( v14 < 0x1F && ((v5 & 4) == 0 || v14 > 0x14 || !_bittest(&v9, v14)) )
      {
        SetSysColor(v14, v15, v5);
      }
      v9 = 1146882;
      --v13;
    }
    while ( v13 );
  }
  if ( (v5 & 1) != 0 )
  {
    if ( qword_1C028DEC8 && (int)qword_1C028DEC8() >= 0 && qword_1C028DED0 )
    {
      qword_1C028DED0();
    }
    if ( (int)IsCreateBitmapStripSupported() >= 0 && qword_1C028DF70 )
    {
      qword_1C028DF70();
    }
    if ( qword_1C028DED8 && (int)qword_1C028DED8() >= 0 && qword_1C028DEE0 )
    {
      qword_1C028DEE0(-1LL, 21LL, 0LL);
    }
    if ( qword_1C028DEE8 && (int)qword_1C028DEE8() >= 0 )
    {
      v17 = *((_QWORD *)gptiCurrent + 58);
      if ( v17 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 24LL);
      }
      else
      {
        v18 = 0LL;
      }
      if ( qword_1C028DEF0 )
      {
        qword_1C028DEF0(v18, 1LL, 66693LL);
      }
      if ( *((struct tagDESKTOP **)gptiCurrent + 58) != grpdeskRitInput )
      {
        v19 = (_QWORD *)*((_QWORD *)grpdeskRitInput + 1);
        if ( (*(_DWORD *)(*v19 + 64LL) & 1) == 0 )
        {
          v20 = v19[3];
          if ( v20 )
          {
            if ( qword_1C028DEF0 )
            {
              qword_1C028DEF0(v20, 1LL, 66693LL);
            }
          }
        }
      }
    }
  }
  return 1LL;
}
