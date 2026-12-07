/*
 * XREFs of GreExtCreatePen
 * Callers:
 *     GreCreatePen
 *     NtGdiExtCreatePen
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bValid@RFONTOBJ@@QEBAHXZ
 *     ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_571180347__private_IsEnabledDeviceUsage
 *     GreCreateDIBBrush
 */

__int64 __fastcall GreExtCreatePen(
        Gre::Base *a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        int *a8,
        int a9,
        int a10,
        __int64 a11)
{
  void *v11; // rbx
  unsigned int v12; // r15d
  int v13; // r14d
  unsigned int v14; // r13d
  int v15; // r12d
  unsigned int v16; // edi
  int v17; // esi
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  int v20; // eax
  int v21; // eax
  bool v22; // zf
  int v23; // eax
  int *v24; // rdi
  ULONG v25; // ecx
  __int64 v26; // rax
  _DWORD *v27; // rdx
  float *v28; // r9
  unsigned __int64 v29; // r11
  int v30; // r10d
  int v31; // r8d
  int v32; // esi
  int v33; // ecx
  int v34; // eax
  int v35; // r9d
  int v36; // ecx
  bool v37; // zf
  int v38; // r10d
  int v39; // r8d
  __int64 HatchBrushInternal; // rax
  __int64 v41; // rdi
  int v42; // ecx
  __int64 v43; // rbx
  __int64 PatternBrushInternal; // rax
  __int64 v45; // rdi
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // r10d
  char v50; // [rsp+48h] [rbp-C0h]
  int v52; // [rsp+50h] [rbp-B8h]
  int v53; // [rsp+54h] [rbp-B4h] BYREF
  int v54; // [rsp+58h] [rbp-B0h]
  int v55; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v57[2]; // [rsp+68h] [rbp-A0h]
  struct OBJECT *v58[6]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-68h]
  __int64 v60; // [rsp+A8h] [rbp-60h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v61; // [rsp+B0h] [rbp-58h]
  char v62[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v63; // [rsp+C0h] [rbp-48h]
  _BYTE v64[96]; // [rsp+D8h] [rbp-30h] BYREF

  v11 = 0LL;
  v52 = 0;
  v12 = a7;
  v59 = a5;
  v13 = 0;
  v14 = (unsigned int)a1 & 0xF0000;
  *(_QWORD *)v57 = a6;
  v15 = (unsigned __int8)a1 & 0xF;
  LODWORD(v56) = a9;
  v60 = a11;
  v54 = a3;
  v55 = (int)a1;
  v16 = abs32(a2);
  v53 = v16;
  v17 = v16 >> 31;
  if ( ((unsigned int)a1 & 0xFFF000F0) != 0 )
  {
    v17 = 1;
  }
  v18 = Gre::Base::Globals(a1);
  v61 = v18;
  if ( v15 == 5 )
  {
    return *(_QWORD *)(*((_QWORD *)v18 + 396) + 64LL);
  }
  if ( v14 )
  {
    if ( v14 == 0x10000 )
    {
      goto LABEL_7;
    }
LABEL_23:
    v17 = 1;
    goto LABEL_7;
  }
  if ( v54 && (v54 != 2 || ((*(_QWORD *)v57 - 8LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0) )
  {
    goto LABEL_23;
  }
LABEL_7:
  if ( v16 != 1 && !v14 && !a10 )
  {
    v17 = 1;
  }
  v20 = v55 & 0xF000;
  if ( (v55 & 0xF000) == 0 )
  {
    goto LABEL_15;
  }
  if ( v20 == 4096 )
  {
    v50 = 1;
  }
  else
  {
    if ( v20 != 0x2000 )
    {
      v17 = 1;
LABEL_15:
      v50 = 0;
      goto LABEL_16;
    }
    v50 = 2;
  }
LABEL_16:
  v21 = v55 & 0xF00;
  if ( (v55 & 0xF00) != 0 )
  {
    if ( v21 == 256 )
    {
      v52 = 1;
    }
    else if ( v21 == 512 )
    {
      v52 = 2;
    }
    else
    {
      v17 = 1;
    }
  }
  else
  {
    v52 = 0;
  }
  if ( v15 == 7 )
  {
    if ( a7 )
    {
LABEL_33:
      if ( a7 <= 0x10 )
      {
        goto LABEL_35;
      }
    }
  }
  else if ( !a7 )
  {
    goto LABEL_33;
  }
  v17 = 1;
LABEL_35:
  if ( v14 == 0x10000 )
  {
    if ( v15 )
    {
      switch ( v15 )
      {
        case 1:
          v12 = 2;
          v24 = (int *)&unk_1C0318DF0;
          goto LABEL_64;
        case 2:
          v12 = 2;
          v24 = (int *)&unk_1C0318DD8;
          goto LABEL_64;
        case 3:
          v12 = 4;
          v24 = (int *)&unk_1C0318DE0;
          goto LABEL_64;
        case 4:
          v12 = 6;
          v24 = (int *)&unk_1C0318DA8;
          goto LABEL_64;
      }
      v23 = v15 - 6;
      v22 = v15 == 6;
      goto LABEL_53;
    }
    goto LABEL_63;
  }
  switch ( v15 )
  {
    case 0:
      goto LABEL_63;
    case 1:
      v12 = 2;
      v11 = &unk_1C0318DD0;
      goto LABEL_62;
    case 2:
      v12 = 8;
      v11 = &unk_1C0318D88;
      goto LABEL_62;
    case 3:
      v12 = 4;
      v11 = &unk_1C0318DC0;
      goto LABEL_62;
    case 4:
      v12 = 6;
      v11 = &unk_1C0318D70;
LABEL_62:
      v13 = 1;
      goto LABEL_63;
  }
  if ( v15 != 6 )
  {
    v23 = v15 - 7;
    v22 = v15 == 7;
LABEL_53:
    if ( !v22 && v23 != 1 )
    {
      goto LABEL_65;
    }
    goto LABEL_63;
  }
  if ( !a10 )
  {
    v17 = 1;
  }
LABEL_63:
  v24 = a8;
LABEL_64:
  if ( !v17 )
  {
    if ( !v12 || v11 )
    {
LABEL_101:
      v32 = v53;
    }
    else
    {
      if ( !(4 * v12) || (v26 = Win32AllocPool(4 * v12, 2037674823LL), (v27 = (_DWORD *)v26) == 0LL) )
      {
        v25 = 8;
        goto LABEL_66;
      }
      v28 = (float *)v26;
      v29 = v26 + 4LL * v12;
      if ( !v14 || a10 )
      {
        v34 = 1;
        v35 = 0;
        v36 = 1;
        v37 = v24 == 0LL;
        v11 = v27;
        while ( 1 )
        {
          v39 = v34;
          if ( v37 )
          {
            goto LABEL_99;
          }
          v38 = v36;
          if ( (unsigned __int64)v27 >= v29 )
          {
            if ( v34 > 0 && v36 <= 0x3FFF && v35 <= 0x3FFF )
            {
              goto LABEL_101;
            }
            goto LABEL_99;
          }
          v36 = *v24;
          v35 += *v24;
          *v27 = *v24;
          v34 = v36;
          ++v27;
          if ( v39 < v36 )
          {
            v34 = v39;
          }
          if ( v38 > v36 )
          {
            v36 = v38;
          }
          v37 = ++v24 == 0LL;
        }
      }
      v30 = 0;
      v31 = 0;
      v11 = (void *)v26;
      if ( !v24 )
      {
        goto LABEL_99;
      }
      v32 = v53;
      while ( (unsigned __int64)v28 < v29 )
      {
        v33 = *v24;
        if ( v15 != 7 )
        {
          if ( v52 != 2 )
          {
            v33 += (((_BYTE)v28 - (_BYTE)v26) & 4) != 0 ? 1 : -1;
          }
          v33 *= v32;
        }
        if ( v31 >= v33 )
        {
          v31 = v33;
        }
        v30 += v33;
        *v28++ = (float)v33;
        if ( !++v24 )
        {
          goto LABEL_99;
        }
      }
      if ( v31 < 0 || v30 <= 0 )
      {
LABEL_99:
        Win32FreePool(v11);
        goto LABEL_65;
      }
    }
    if ( !(unsigned int)Feature_571180347__private_IsEnabledDeviceUsage() )
    {
      if ( v54 )
      {
        switch ( v54 )
        {
          case 1:
            if ( v11 && !v13 )
            {
              Win32FreePool(v11);
            }
            v18 = v61;
            return *(_QWORD *)(*((_QWORD *)v18 + 396) + 64LL);
          case 2:
            HatchBrushInternal = hCreateHatchBrushInternal(v57[0], a4, 1u);
            break;
          case 3:
            HatchBrushInternal = GreCreatePatternBrushInternal(*(__int64 *)v57, 1LL, 0LL);
            break;
          case 6:
            HatchBrushInternal = GreCreateDIBBrush(*(unsigned int **)v57, a4, v56, 0, 1, v59);
            break;
          default:
            EngSetLastError(0x57u);
LABEL_118:
            if ( v11 && !v13 )
            {
              Win32FreePool(v11);
            }
            return 0LL;
        }
      }
      else
      {
        HatchBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v60);
      }
      v41 = HatchBrushInternal;
      if ( !HatchBrushInternal )
      {
        goto LABEL_118;
      }
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v58, HatchBrushInternal);
      if ( !RFONTOBJ::bValid((RFONTOBJ *)v58) )
      {
        if ( v11 && !v13 )
        {
          Win32FreePool(v11);
        }
        BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v58);
        return 0LL;
      }
      v42 = v55;
      *((_DWORD *)v58[0] + 10) |= 0x400u;
      *((_DWORD *)v58[0] + 44) = v42;
      *((_BYTE *)v58[0] + 185) = v52;
      *((_BYTE *)v58[0] + 184) = v50;
      *((_QWORD *)v58[0] + 19) = v11;
      *((_DWORD *)v58[0] + 45) = v12;
      *((_DWORD *)v58[0] + 42) = v32;
      if ( v13 )
      {
        *((_DWORD *)v58[0] + 10) |= 0x4000u;
      }
      *((_DWORD *)v58[0] + 47) = v54;
      *((_QWORD *)v58[0] + 20) = v59;
      if ( v14 == 0x10000 || a10 )
      {
        *((float *)v58[0] + 43) = (float)v32;
      }
      v43 = v41 | 0x500000;
      if ( a10 )
      {
        *((_DWORD *)v58[0] + 10) |= 0xC00u;
        *((_DWORD *)v58[0] + 10) &= ~4u;
        if ( v15 == 6 )
        {
          *((_DWORD *)v58[0] + 10) |= 4u;
          *((_DWORD *)v58[0] + 10) |= 0x10000u;
        }
        v43 = v41 | 0x300000;
      }
      else if ( v14 )
      {
        if ( v15 == 6 )
        {
          *((_DWORD *)v58[0] + 10) |= 0x10000u;
        }
      }
      else
      {
        *((_DWORD *)v58[0] + 10) &= ~4u;
      }
      HmgModifyHandleType(v43);
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v58);
      return v43;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v64);
    if ( v54 )
    {
      switch ( v54 )
      {
        case 1:
          if ( v11 && !v13 )
          {
            Win32FreePool(v11);
          }
          v43 = *(_QWORD *)(*((_QWORD *)v61 + 396) + 64LL);
          goto LABEL_180;
        case 2:
          PatternBrushInternal = hCreateHatchBrushInternal(v57[0], a4, 1u);
          break;
        case 3:
          PatternBrushInternal = GreCreatePatternBrushInternal(*(__int64 *)v57, 1LL, 0LL);
          break;
        case 6:
          PatternBrushInternal = GreCreateDIBBrush(*(unsigned int **)v57, a4, v56, 0, 1, v59);
          break;
        default:
          EngSetLastError(0x57u);
          goto LABEL_155;
      }
    }
    else
    {
      PatternBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v60);
    }
    v45 = PatternBrushInternal;
    if ( PatternBrushInternal )
    {
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v58, PatternBrushInternal);
      if ( RFONTOBJ::bValid((RFONTOBJ *)v58) )
      {
        HANDLELOCK::HANDLELOCK((HANDLELOCK *)v62, v58[0]);
        LODWORD(v46) = v63;
        if ( !v63 || *((_DWORD *)v58[0] + 2) != 1 )
        {
          if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
          {
            LODWORD(v56) = v49;
            v55 = v46;
            v60 = 0x1000000LL;
            v53 = 122811;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v47,
              byte_1C0323F9C,
              v48,
              v46,
              (__int64)&v53,
              (__int64)&v60,
              (__int64)&v55,
              (__int64)&v56);
            LODWORD(v46) = v63;
          }
          if ( (_DWORD)v46 )
          {
            HANDLELOCK::vUnlock((__int64)v62);
          }
          if ( v11 && !v13 )
          {
            Win32FreePool(v11);
          }
          HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v62);
          BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v58);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v64);
          return 0LL;
        }
        *((_DWORD *)v58[0] + 10) |= 0x400u;
        *((_DWORD *)v58[0] + 44) = v55;
        *((_BYTE *)v58[0] + 185) = v52;
        *((_BYTE *)v58[0] + 184) = v50;
        *((_QWORD *)v58[0] + 19) = v11;
        *((_DWORD *)v58[0] + 45) = v12;
        *((_DWORD *)v58[0] + 42) = v32;
        if ( v13 )
        {
          *((_DWORD *)v58[0] + 10) |= 0x4000u;
        }
        *((_DWORD *)v58[0] + 47) = v54;
        *((_QWORD *)v58[0] + 20) = v59;
        if ( v14 == 0x10000 || a10 )
        {
          *((float *)v58[0] + 43) = (float)v32;
        }
        v43 = v45 | 0x500000;
        if ( a10 )
        {
          *((_DWORD *)v58[0] + 10) |= 0xC00u;
          *((_DWORD *)v58[0] + 10) &= ~4u;
          if ( v15 == 6 )
          {
            *((_DWORD *)v58[0] + 10) |= 4u;
            *((_DWORD *)v58[0] + 10) |= 0x10000u;
          }
          v43 = v45 | 0x300000;
        }
        else if ( v14 )
        {
          if ( v15 == 6 )
          {
            *((_DWORD *)v58[0] + 10) |= 0x10000u;
          }
        }
        else
        {
          *((_DWORD *)v58[0] + 10) &= ~4u;
        }
        HmgModifyHandleType(v43);
        HANDLELOCK::vUnlock((__int64)v62);
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v62);
        BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v58);
        goto LABEL_180;
      }
      if ( v11 && !v13 )
      {
        Win32FreePool(v11);
      }
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v58);
      goto LABEL_158;
    }
LABEL_155:
    if ( v11 && !v13 )
    {
      Win32FreePool(v11);
    }
LABEL_158:
    v43 = 0LL;
LABEL_180:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v64);
    return v43;
  }
LABEL_65:
  v25 = 87;
LABEL_66:
  EngSetLastError(v25);
  return 0LL;
}
