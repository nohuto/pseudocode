/*
 * XREFs of ??0MAPPER@@QEAA@PEAVXDCOBJ@@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGKHK@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAVXDCOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEBGKKPEAKPEAU_POINTL@@3H@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bGetFaceName@MAPPER@@AEAAHXZ
 *     ?bUseMetaPtoD@DC@@QEBAHXZ
 *     _tlgKeywordOn
 *     memmove
 */

MAPPER *__fastcall MAPPER::MAPPER(
        MAPPER *this,
        struct XDCOBJ *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5,
        const struct tagENUMLOGFONTEXDVW *a6,
        const unsigned __int16 *Src,
        unsigned int a8,
        int a9,
        char a10)
{
  const struct tagENUMLOGFONTEXDVW *v10; // rax
  unsigned int v14; // ebp
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rsi
  unsigned __int16 i; // ax
  size_t v18; // rbx
  unsigned __int16 v19; // dx
  unsigned __int16 *v20; // rax
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // r8
  int v24; // r9d
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  char v33; // cl
  unsigned int *v34; // rax
  DC **v35; // rsi
  int v36; // r9d
  DC *v37; // r10
  __int64 v38; // rax
  char v39; // bl
  __int64 v40; // r11
  int v41; // r8d
  int v42; // eax
  __int16 *v43; // rax
  __int16 v44; // cx
  int v45; // r8d
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v47; // eax
  unsigned int v48; // eax
  const struct tagENUMLOGFONTEXDVW *v49; // rcx
  int v50; // eax
  unsigned int v51; // eax
  int v52; // edx
  bool v53; // cf
  int v54; // r8d
  const struct tagENUMLOGFONTEXDVW *v55; // rax
  int v56; // ecx
  int v57; // edx
  int v58; // r8d
  bool v59; // sf
  int v60; // ecx
  __int64 v62; // [rsp+70h] [rbp+8h] BYREF

  v10 = a6;
  v14 = 0;
  *((_DWORD *)this + 63) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *(_QWORD *)this = a2;
  v15 = Src;
  *((_QWORD *)this + 1) = v10;
  v16 = v15;
  *((_QWORD *)this + 2) = v15;
  *((_DWORD *)this + 22) = 0;
  for ( i = *v15; i; ++v16 )
  {
    if ( i == 95 && (unsigned __int16)(v16[1] - 48) <= 9u )
    {
      break;
    }
    i = v16[1];
  }
  v18 = 2LL * (unsigned int)(v16 - v15);
  memmove((char *)this + 24, v15, v18);
  *(_WORD *)((char *)this + v18 + 24) = 0;
  if ( *v16 == 95 )
  {
    v19 = v16[1];
    v20 = (unsigned __int16 *)(v16 + 1);
    if ( (unsigned __int16)(v19 - 48) <= 9u )
    {
      if ( v19 )
      {
        do
        {
          v21 = v19;
          do
          {
            if ( v21 >= 0x30u )
            {
              v22 = v21;
              if ( v21 <= 0x39u )
              {
                break;
              }
            }
            v22 = v20[1];
            ++v20;
            v21 = v22;
          }
          while ( v22 );
          if ( !v22 )
          {
            break;
          }
          v23 = v20[1];
          ++v20;
          v24 = v22 - 48;
          if ( v23 )
          {
            do
            {
              if ( (unsigned __int16)(v23 - 48) > 9u )
              {
                break;
              }
              ++v20;
              v25 = v23;
              v23 = *v20;
              v24 = v25 + 2 * (5 * v24 - 24);
            }
            while ( *v20 );
          }
          if ( v14 >= 0x10 )
          {
            if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
            {
              LODWORD(a6) = 1;
              v62 = 0x1000000LL;
              a8 = 0;
              LODWORD(Src) = 111969;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v29,
                byte_1C0323F9C,
                v30,
                v31,
                (__int64)&Src,
                (__int64)&v62,
                (__int64)&a6,
                (__int64)&a8);
              *((_DWORD *)this + 24) = v14;
              *((_DWORD *)this + 23) = 134248036;
              *((_QWORD *)this + 36) = 0LL;
              goto LABEL_24;
            }
            break;
          }
          v26 = v14++;
          *((_DWORD *)this + v26 + 25) = v24;
          v19 = *v20;
        }
        while ( *v20 );
      }
    }
  }
  *((_DWORD *)this + 24) = v14;
  *((_DWORD *)this + 23) = 134248036;
  *((_QWORD *)this + 36) = 0LL;
  if ( v14 )
  {
LABEL_24:
    *((_DWORD *)this + 22) |= 1u;
  }
  else
  {
    v27 = *((_QWORD *)this + 1);
    v28 = *(unsigned int *)(v27 + 352);
    if ( (_DWORD)v28 )
    {
      memmove((char *)this + 92, (const void *)(v27 + 348), 4 * v28 + 8);
    }
    else
    {
      *((_WORD *)this + 12) = 0;
    }
  }
  *((_DWORD *)this + 70) = a9;
  v32 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 45) = -2;
  v33 = *(_BYTE *)(v32 + 23);
  v34 = a5;
  *((_QWORD *)this + 29) = a5;
  *((_BYTE *)this + 284) = v33;
  *v34 = 0;
  *((_QWORD *)this + 28) = a4;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = -1;
  *((_QWORD *)this + 27) = a3;
  *a3 = 0;
  **((_DWORD **)this + 28) = 1;
  *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
  v35 = *(DC ***)this;
  v36 = *((_DWORD *)this + 63) | ~(*(_DWORD *)(*(_QWORD *)(**(_QWORD **)this + 48LL) + 40LL) << 11) & 0x40000;
  *((_DWORD *)this + 63) = v36;
  v37 = *v35;
  v38 = *((_QWORD *)*v35 + 122);
  if ( *(_DWORD *)(v38 + 208) == 1 && ((*(_DWORD *)(v38 + 340) & 2) != 0 || !(unsigned int)DC::bUseMetaPtoD(*v35)) )
  {
    v39 = a10;
    v36 |= 0x1000u;
    *((_DWORD *)this + 63) = v36;
    v37 = *v35;
  }
  else
  {
    v39 = -65;
  }
  v40 = *((_QWORD *)this + 1);
  v41 = v36;
  if ( *(_BYTE *)(v40 + 26) == 2 && !(unsigned int)DC::bDpiScaleTransform(v37) )
  {
    v41 |= 0x8000u;
    *((_DWORD *)this + 63) = v41;
  }
  v42 = *(_DWORD *)(v40 + 16);
  if ( v42 == 400 || v42 == 700 )
  {
    v41 |= 0x10000000u;
    *((_DWORD *)this + 63) = v41;
  }
  v43 = (__int16 *)*((_QWORD *)this + 2);
  v44 = *v43;
  if ( *v43 == 77 )
  {
    if ( v43[1] == 83
      && v43[2] == 32
      && v43[3] == 83
      && v43[4] == 72
      && v43[5] == 69
      && v43[6] == 76
      && v43[7] == 76
      && v43[8] == 32
      && v43[9] == 68
      && v43[10] == 76
      && v43[11] == 71
      && !v43[12] )
    {
      *((_DWORD *)this + 63) |= 0x8000000u;
    }
    goto LABEL_78;
  }
  if ( v44 != 83 )
  {
    if ( v44 == 84 )
    {
      if ( v43[1] != 77 || v43[2] != 83 || v43[3] != 32 || v43[4] != 82 || v43[5] != 77 || v43[6] != 78 || v43[7] )
      {
        goto LABEL_78;
      }
      v45 = v41 | 0x800000;
    }
    else
    {
      if ( v44 != 64 )
      {
        goto LABEL_78;
      }
      v45 = v41 | 0x2000000;
    }
LABEL_77:
    *((_DWORD *)this + 63) = v45;
    goto LABEL_78;
  }
  if ( v43[1] != 89 )
  {
    goto LABEL_78;
  }
  if ( v43[2] != 83 || v43[3] != 84 || v43[4] != 69 || v43[5] != 77 || v43[6] )
  {
    if ( v43[1] != 89 || v43[2] != 77 || v43[3] != 66 || v43[4] != 79 || v43[5] != 76 )
    {
      goto LABEL_78;
    }
    v45 = v41 | 0x4000000;
    goto LABEL_77;
  }
  *((_DWORD *)this + 63) = v41 | 0x2000;
  if ( (*(_BYTE *)(v40 + 27) & 0xF) == 1 )
  {
    *((_QWORD *)this + 2) = L"FIXEDSYS";
  }
LABEL_78:
  *((_DWORD *)this + 41) = *(_DWORD *)v40;
  *((_DWORD *)this + 42) = abs32(*(_DWORD *)(v40 + 4));
  a6 = (const struct tagENUMLOGFONTEXDVW *)*((_QWORD *)*v35 + 6);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (*(_DWORD *)&a6->elfEnumLogfontEx.elfLogFont.lfFaceName[6] & 1) != 0
    && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v47 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v47 = *(_DWORD *)&a6[5].elfEnumLogfontEx.elfLogFont.lfFaceName[8];
  }
  *((_DWORD *)this + 61) = v47;
  v48 = W32GetCurrentThreadDpiAwarenessContext();
  v49 = a6;
  if ( (*(_DWORD *)&a6->elfEnumLogfontEx.elfLogFont.lfFaceName[6] & 1) != 0 && (v48 & 0xF) - 1 > 1 )
  {
    v50 = (v48 >> 8) & 0x1FF;
  }
  else
  {
    v50 = *(_DWORD *)&a6[5].elfEnumLogfontEx.elfLogFont.lfFaceName[10];
  }
  *((_DWORD *)this + 62) = v50;
  *((_DWORD *)this + 63) |= (*(_DWORD *)&v49[5].elfEnumLogfontEx.elfLogFont.lfFaceName[12] >> 5) & 0x100;
  *((_DWORD *)this + 63) |= (*(_DWORD *)&v49[5].elfEnumLogfontEx.elfLogFont.lfFaceName[12] & 8) << 7;
  v51 = PDEVOBJ::cFonts((PDEVOBJ *)&a6);
  v52 = 0x10000;
  v53 = v51 != 0;
  v54 = 0x20000000;
  v55 = a6;
  *((_DWORD *)this + 63) |= v53 ? 0x200 : 0;
  v56 = *((_DWORD *)this + 41);
  if ( v55[5].elfEnumLogfontEx.elfLogFont.lfEscapement )
  {
    v52 = 0;
  }
  v57 = *((_DWORD *)this + 63) | v52;
  *((_DWORD *)this + 63) = v57;
  if ( v55[5].elfEnumLogfontEx.elfLogFont.lfEscapement != 4 )
  {
    v54 = 0;
  }
  v58 = v57 | v54;
  *((_DWORD *)this + 63) = v58;
  v59 = v56 < 0;
  if ( !v56 )
  {
    v56 = *(_DWORD *)&v55[4].elfEnumLogfontEx.elfFullName[12];
    v58 |= 8u;
    *((_DWORD *)this + 63) = v58;
    v59 = v56 < 0;
    *((_DWORD *)this + 41) = v56;
  }
  if ( v59 )
  {
    v58 |= 2u;
    *((_DWORD *)this + 63) = v58;
    *((_DWORD *)this + 41) = -v56;
  }
  v60 = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
  *((_DWORD *)this + 43) = v60;
  if ( !v60 )
  {
    *((_DWORD *)this + 43) = 400;
    *((_DWORD *)this + 63) = v58 | 0x200000;
  }
  if ( !**((_WORD **)this + 2) )
  {
    MAPPER::bGetFaceName(this);
  }
  *((_DWORD *)this + 63) |= v39 & 0x40 | 1;
  return this;
}
