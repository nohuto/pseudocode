/*
 * XREFs of ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 * Callers:
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0KJJ@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall BLTRECORD::bStretch(BLTRECORD *this, DC **a2, struct DCOBJ *a3, unsigned int a4, unsigned __int8 a5)
{
  struct ERECTL *v5; // r12
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // r8
  __int64 v15; // rbx
  char v16; // al
  signed __int32 *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r10
  char v20; // dl
  char v21; // al
  bool v22; // zf
  char *v23; // r15
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  ULONG v27; // ecx
  struct SURFACE *v28; // rax
  struct SURFACE *v29; // rax
  char v30; // dl
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r11d
  __m128i *v35; // r13
  int v36; // ecx
  int v37; // edx
  __m128i v38; // xmm1
  const struct _POINTL *v39; // rax
  const struct _POINTL *v40; // rax
  __m128i v41; // xmm1
  struct EPOINTL *v42; // rax
  XDCOBJ *v43; // rcx
  struct EPOINTL *v44; // rax
  struct REGION *v45; // rax
  struct ECLIPOBJ *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r11
  __int64 v49; // rdx
  _DWORD *v50; // rax
  BOOL (__stdcall *v51)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD); // r15
  int v52; // r9d
  XDCOBJ *v53; // rbx
  __int32 v54; // ecx
  int v55; // r8d
  char *v56; // r8
  DC *v57; // rax
  int v58; // r9d
  __int64 v59; // r11
  __int16 v60; // cx
  __int64 v61; // r14
  char *v62; // rax
  char v63; // [rsp+70h] [rbp-90h]
  unsigned int v64; // [rsp+74h] [rbp-8Ch] BYREF
  XDCOBJ *v65; // [rsp+78h] [rbp-88h] BYREF
  __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  char v67; // [rsp+88h] [rbp-78h]
  int v68; // [rsp+8Ch] [rbp-74h]
  int v69; // [rsp+90h] [rbp-70h] BYREF
  int v70; // [rsp+94h] [rbp-6Ch] BYREF
  int v71; // [rsp+98h] [rbp-68h] BYREF
  int v72; // [rsp+9Ch] [rbp-64h] BYREF
  int v73; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v74; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v76[4]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v77[3]; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v78; // [rsp+108h] [rbp+8h]
  __int64 v79; // [rsp+120h] [rbp+20h]
  int v80; // [rsp+128h] [rbp+28h]
  int v81; // [rsp+150h] [rbp+50h]
  __int64 v82; // [rsp+160h] [rbp+60h]

  v5 = (BLTRECORD *)((char *)this + 144);
  v64 = a4;
  v65 = a3;
  v10 = 0LL;
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 144)) )
  {
    goto LABEL_38;
  }
  if ( (a4 & 0xD4) == 0 )
  {
    if ( (unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 184)) )
    {
      if ( !BLTRECORD::pSurfMskOut(this)
        || *((int *)this + 46) >= 0
        && *((int *)this + 47) >= 0
        && (v11 = *((_QWORD *)this + 10), *((_DWORD *)this + 48) <= *(_DWORD *)(v11 + 56))
        && *((_DWORD *)this + 49) <= *(_DWORD *)(v11 + 60) )
      {
        v66 = 0LL;
        v67 = 0;
        v68 = 0;
        if ( (a4 & 0x10000) == 0 || (unsigned int)BLTRECORD::bStretch(this, (struct SURFMEM *)&v66, a5) )
        {
          v12 = *((_DWORD *)this + 38) + *((_DWORD *)this + 42) - *(_DWORD *)v5;
          *((_DWORD *)this + 45) = *((_DWORD *)this + 39) + *((_DWORD *)this + 43) - *((_DWORD *)this + 37);
          *((_DWORD *)this + 44) = v12;
          LODWORD(v10) = BLTRECORD::bBitBlt(this, a2, (struct DCOBJ *)a2, a4);
        }
        SURFMEM::~SURFMEM((__int64)&v66);
        return (unsigned int)v10;
      }
    }
    goto LABEL_38;
  }
  v14 = *((unsigned int *)*a2 + 9);
  v15 = *(_QWORD *)(*((_QWORD *)this + 8) + 48LL);
  if ( (v14 & 0x200) == 0 || !v15 || (v16 = 1, (*(_DWORD *)(v15 + 40) & 0x20000) == 0) )
  {
    v16 = 0;
  }
  v17 = *(signed __int32 **)a3;
  v18 = *((_QWORD *)*a2 + 6);
  v63 = v16;
  v19 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
  if ( v18 != v19 && !v16 )
  {
    if ( (v14 & 0x4000) != 0 || (v20 = 0, _bittest(v17 + 9, 0xEu)) )
    {
      v20 = 1;
    }
    if ( _bittest((const signed __int32 *)(v18 + 40), 0xFu)
      || (v21 = 0, _bittest((const signed __int32 *)(v19 + 40), 0xFu)) )
    {
      v21 = 1;
    }
    if ( !v20 || v21 )
    {
      v28 = XDCOBJ::pSurfaceEff((XDCOBJ *)a2);
      if ( *((_WORD *)v28 + 50) || *((_QWORD *)v28 + 3) )
      {
        v29 = XDCOBJ::pSurfaceEff(a3);
        if ( *((_WORD *)v29 + 50) || *((_QWORD *)v29 + 3) )
        {
          if ( v30 && (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
          {
            v64 = 0;
            v69 = v34;
            v66 = 0x1000000LL;
            v70 = 80812;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v31,
              byte_1C0323F9C,
              v32,
              v33,
              (__int64)&v70,
              (__int64)&v66,
              (__int64)&v69,
              (__int64)&v64);
          }
          goto LABEL_38;
        }
      }
    }
    else
    {
      TraceLoggingWriteUnsupportedGdiUsage(22, (unsigned int)v17[9], v14, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)BLTRECORD::bOrderAmnesia((BLTRECORD *)v17, (BLTRECORD *)((char *)this + 184)) )
  {
    goto LABEL_38;
  }
  v22 = (*((_DWORD *)this + 53) & 0x10000) == 0;
  v23 = (char *)this + 80;
  v66 = (__int64)this + 80;
  if ( !v22
    && *(_QWORD *)v23
    && (*((int *)this + 46) < 0
     || *((int *)this + 47) < 0
     || *((_DWORD *)this + 48) > *(_DWORD *)(*(_QWORD *)v23 + 56LL)
     || *((_DWORD *)this + 49) > *(_DWORD *)(*(_QWORD *)v23 + 60LL)) )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
    {
      v70 = *((_DWORD *)this + 45);
      v69 = *((_DWORD *)this + 44);
      v64 = *((_DWORD *)this + 43);
      v71 = *((_DWORD *)this + 42);
      v72 = *((_DWORD *)this + 49);
      v73 = *((_DWORD *)this + 48);
      LODWORD(v65) = *((_DWORD *)this + 47);
      LODWORD(v66) = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v24,
        byte_1C0323FDF,
        v25,
        v26,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v64,
        (__int64)&v69,
        (__int64)&v70);
    }
    goto LABEL_38;
  }
  v35 = (__m128i *)((char *)this + 168);
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 168)) )
  {
LABEL_38:
    v27 = 87;
LABEL_39:
    EngSetLastError(v27);
    return 0LL;
  }
  if ( a5 != 4
    && *(_DWORD *)(*((_QWORD *)*a2 + 122) + 208LL) != 2
    && !BLTRECORD::pSurfMskOut(this)
    && (*((_DWORD *)this + 53) & 0x18) == 0 )
  {
    v36 = v35->m128i_i32[0] + *((_DWORD *)this + 38) - *((_DWORD *)this + 44) - *(_DWORD *)v5;
    if ( (unsigned int)(v36 + 1) <= 2 )
    {
      v37 = *((_DWORD *)this + 39) + *((_DWORD *)this + 43) - *((_DWORD *)this + 45) - *((_DWORD *)this + 37);
      if ( (unsigned int)(v37 + 1) <= 2 )
      {
        return BLTRECORD::bBitBlt(this, a2, v65, v64, v36, v37);
      }
    }
  }
  if ( !*((_QWORD *)*a2 + 62) || !*(_QWORD *)(*(_QWORD *)v65 + 496LL) )
  {
    return 1LL;
  }
  if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
  {
    v38 = *v35;
    v75 = *(_OWORD *)v5;
    v74 = v38;
    v39 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)a2);
    if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v75, v39, 1)
      || (v40 = (const struct _POINTL *)XDCOBJ::eptlOrigin(v65),
          !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v74, v40, 1)) )
    {
      v27 = 534;
      goto LABEL_39;
    }
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)a2, v5);
    }
    v41 = v74;
    *(_OWORD *)v5 = v75;
    *v35 = v41;
  }
  else
  {
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)a2, v5);
    }
    v42 = XDCOBJ::eptlOrigin((XDCOBJ *)a2);
    *(_DWORD *)v5 += *(_DWORD *)v42;
    *((_DWORD *)v5 + 2) += *(_DWORD *)v42;
    *((_DWORD *)v5 + 1) += *((_DWORD *)v42 + 1);
    v43 = v65;
    *((_DWORD *)v5 + 3) += *((_DWORD *)v42 + 1);
    v44 = XDCOBJ::eptlOrigin(v43);
    v66 = (__int64)this + 80;
    v35->m128i_i32[0] += *(_DWORD *)v44;
    *((_DWORD *)this + 44) += *(_DWORD *)v44;
    *((_DWORD *)this + 43) += *((_DWORD *)v44 + 1);
    *((_DWORD *)this + 45) += *((_DWORD *)v44 + 1);
  }
  v65 = (BLTRECORD *)((char *)this + 80);
  v45 = XDCOBJ::prgnEffRao(a2);
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v81 = 1;
  v82 = 0LL;
  XCLIPOBJ::vSetup((__int64)v76, (__int64)v45, (__int64)v5, 0LL);
  if ( ERECTL::bEmpty((ERECTL *)v77) )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0
    && ((v64 & 0xE8) == 0 || (v47 = *((_QWORD *)this + 12)) != 0 && (*(_DWORD *)(v47 + 120) & 0x100) == 0) )
  {
    v74 = v77[0];
    XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v46, &v74);
  }
  v48 = *((_QWORD *)this + 8);
  v49 = *((_QWORD *)this + 9);
  v50 = *(_DWORD **)(v49 + 48);
  if ( (*(_DWORD *)(v48 + 112) & 0x2000) != 0 )
  {
    v51 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))(v15 + 3216);
  }
  else
  {
    v51 = EngStretchBltROP;
  }
  if ( !v63 )
  {
    if ( a5 == 4 && (*(_BYTE *)(v15 + 1792) & 0x10) == 0 )
    {
      v51 = EngStretchBltROP;
    }
    v52 = 0;
    if ( *(_WORD *)(v49 + 100) == 1 && v50 )
    {
      v53 = v65;
      if ( (v50[10] & 0x20000) != 0 )
      {
        v54 = v50[640];
        if ( v35->m128i_i32[0] < v54
          || (v55 = v50[641], *((_DWORD *)this + 43) < v55)
          || *((_DWORD *)this + 44) > *(_DWORD *)(v49 + 56) + v54
          || *((_DWORD *)this + 45) > v55 + *(_DWORD *)(v49 + 60) )
        {
          v52 = 1;
        }
        if ( !v52 )
        {
          goto LABEL_97;
        }
        goto LABEL_96;
      }
    }
    else
    {
      v53 = (XDCOBJ *)v66;
    }
    if ( v35->m128i_i32[0] >= 0
      && *((int *)this + 43) >= 0
      && *((_DWORD *)this + 44) <= *(_DWORD *)(v49 + 56)
      && *((_DWORD *)this + 45) <= *(_DWORD *)(v49 + 60) )
    {
LABEL_97:
      if ( v48 == v49 && (unsigned int)bIntersect((__int64)this + 168, (__int64)v5) )
      {
        v51 = EngStretchBltROP;
      }
      goto LABEL_102;
    }
LABEL_96:
    v51 = EngStretchBltROP;
    goto LABEL_97;
  }
  v53 = (XDCOBJ *)v66;
LABEL_102:
  BLTRECORD::vMirror(this, v5);
  v56 = 0LL;
  ++*(_DWORD *)(*((_QWORD *)this + 8) + 92LL);
  v57 = *a2;
  v58 = *((_DWORD *)this + 52);
  v59 = *((_QWORD *)this + 12);
  v60 = *((_WORD *)*a2 + 89);
  v61 = (__int64)*a2 + 1192;
  v62 = (char *)v57 + 176;
  if ( v60 >= 0 )
  {
    v56 = v62;
  }
  v66 = *((_QWORD *)this + 11);
  if ( v58 != 52428 && (*((_DWORD *)this + 53) & 0x10000) != 0 && *(_QWORD *)v53 )
  {
    v10 = *(_QWORD *)v53 + 24LL;
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, __int64, char *, __int64, struct ERECTL *, char *, char *, _DWORD, __int64, int))v51)(
           (*((_QWORD *)this + 8) + 24LL) & -(__int64)(*((_QWORD *)this + 8) != 0LL),
           (*((_QWORD *)this + 9) + 24LL) & -(__int64)(*((_QWORD *)this + 9) != 0LL),
           v10,
           v76,
           v66,
           v56,
           v61,
           v5,
           (char *)this + 168,
           (char *)this + 184,
           a5,
           v59,
           v58);
}
