/*
 * XREFs of ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callers:
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAVPDEVOBJ@@I@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?bCheckFamilyName@PFEOBJ@@QEAAHPEBGHPEAH@Z
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?Globals@Full@Gre@@YAAEAUSESSION_GLOBALS@12@XZ
 *     ?IsCHSBaseFont@@YAHPEBGI@Z
 *     TraceGreReleaseSemaphore
 */

__int64 __fastcall PFFMEMOBJ::bAddEntry(
        PFFMEMOBJ *this,
        int a2,
        struct _FD_GLYPHSET *a3,
        unsigned __int64 a4,
        struct _IFIMETRICS *a5,
        unsigned __int64 a6,
        struct _UNIVERSAL_FONT_ID *a7,
        struct _EUDCLOAD *a8)
{
  __int64 v9; // rdx
  struct _EUDCLOAD *v11; // rbx
  _QWORD *v12; // rdi
  unsigned __int8 v13; // bp
  Gre::Full *v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rbx
  int v17; // esi
  __int16 v18; // si
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // ebp
  wchar_t *v23; // rsi
  struct Gre::Full::SESSION_GLOBALS *v24; // r15
  struct _FLENTRY *BaseFontEntry; // rdi
  __int64 v26; // rax
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF

  v9 = *(_QWORD *)this;
  v28 = *(_QWORD *)(*(_QWORD *)this + 216LL) + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 212LL) * (a2 - 1));
  if ( v28 )
  {
    v11 = a8;
    if ( a8 )
    {
      v12 = *(_QWORD **)a8;
      v13 = 1;
    }
    else
    {
      v13 = 0;
      v12 = 0LL;
    }
    if ( (unsigned int)PFEMEMOBJ::bInit(
                         (PFEMEMOBJ *)&v28,
                         (struct PFF *)v9,
                         a2,
                         a3,
                         a4,
                         a5,
                         a6,
                         *(_QWORD *)(v9 + 80) == 0LL,
                         a7,
                         v13) )
    {
      if ( !v13 )
      {
        v20 = v28;
        v21 = *(_QWORD *)(v28 + 32);
        v22 = *(_DWORD *)(v21 + 48) & 0x8000000;
        v23 = (wchar_t *)(v21 + *(int *)(v21 + 8));
        v24 = Gre::Full::Globals(v14);
        GreAcquireSemaphore(*((_QWORD *)v24 + 1659));
        BaseFontEntry = FindBaseFontEntry(v23);
        if ( BaseFontEntry )
        {
          goto LABEL_34;
        }
        if ( !v22 )
        {
          goto LABEL_25;
        }
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( v23[v26] );
        BaseFontEntry = FindBaseFontEntry(&v23[v26 + 1]);
        if ( BaseFontEntry )
        {
LABEL_34:
          if ( (unsigned int)IsCHSBaseFont(
                               *(const unsigned __int16 **)(*(_QWORD *)this + 24LL),
                               *(_DWORD *)(*(_QWORD *)this + 32LL)) )
          {
            *(_DWORD *)(*(_QWORD *)this + 52LL) |= 0x8000u;
          }
          *(_QWORD *)(v20 + 120) = BaseFontEntry;
        }
        else
        {
LABEL_25:
          *(_QWORD *)(v20 + 120) = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)this + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 208LL))++ + 216) = v20;
        TraceGreReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *((_QWORD *)v24 + 1659));
        GreReleaseSemaphoreInternal(*((_QWORD *)v24 + 1659));
        return 1LL;
      }
      v15 = (const unsigned __int16 *)*((_QWORD *)v11 + 1);
      v16 = v28;
      if ( v15 )
      {
        if ( a2 != 1 )
        {
          v18 = *(_WORD *)(*(int *)(*(_QWORD *)(v28 + 32) + 16LL) + *(_QWORD *)(v28 + 32));
          if ( !(unsigned int)PFEOBJ::bCheckFamilyName((PFEOBJ *)&v28, v15, 1, 0LL) )
          {
            goto LABEL_19;
          }
          v19 = 0LL;
          if ( v18 == 64 )
          {
            v19 = 1LL;
          }
          v12[v19] = v16;
          if ( v18 == 64 )
          {
            goto LABEL_19;
          }
          goto LABEL_18;
        }
      }
      else
      {
        v17 = a2 - 1;
        if ( v17 )
        {
          if ( v17 != 1 || *(_WORD *)(*(int *)(*(_QWORD *)(v28 + 32) + 16LL) + *(_QWORD *)(v28 + 32)) != 64 )
          {
            goto LABEL_19;
          }
          goto LABEL_18;
        }
      }
      *v12 = v28;
LABEL_18:
      v12[1] = v16;
LABEL_19:
      *(_QWORD *)(v16 + 120) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 208LL))++ + 216) = v16;
      return 1LL;
    }
  }
  return 0LL;
}
