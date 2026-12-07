/*
 * XREFs of ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 *     __security_check_cookie
 *     cCapString
 *     IsAnyCharsetDbcs
 */

__int64 __fastcall PFEMEMOBJ::bInit(
        PFEMEMOBJ *this,
        struct PFF *a2,
        int a3,
        struct _FD_GLYPHSET *a4,
        unsigned __int64 a5,
        struct _IFIMETRICS *a6,
        unsigned __int64 a7,
        int a8,
        struct _UNIVERSAL_FONT_ID *a9,
        int a10)
{
  __int64 v12; // r14
  __int64 v13; // r10
  __int64 v14; // rax
  int v15; // ecx
  int v16; // ecx
  _WORD *v17; // rcx
  const wchar_t *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r13
  int v21; // eax
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ebx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  WCHAR v28; // r8
  WCHAR *v29; // rcx
  WCHAR v30; // dx
  int *v33; // [rsp+30h] [rbp-91h]
  __int64 v34; // [rsp+38h] [rbp-89h] BYREF
  _OWORD v35[2]; // [rsp+48h] [rbp-79h] BYREF
  WCHAR v36[32]; // [rsp+68h] [rbp-59h] BYREF
  char v37; // [rsp+A9h] [rbp-18h] BYREF

  if ( a6->fwdWinAscender + a6->fwdWinDescender == 0 || a6->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  **(_QWORD **)this = a2;
  *(_DWORD *)(*(_QWORD *)this + 8LL) = a3;
  *(_QWORD *)(*(_QWORD *)this + 16LL) = a4;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 32LL) = a6;
  *(_QWORD *)(*(_QWORD *)this + 40LL) = a7;
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 92LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 96LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 136LL) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)this + 32LL);
  v34 = v12;
  if ( (unsigned int)IsAnyCharsetDbcs(v12) )
  {
    *(_DWORD *)(v13 + 12) |= 0x80u;
    v13 = *(_QWORD *)this;
  }
  v33 = (int *)(v12 + 8);
  if ( *(_WORD *)(*(int *)(v12 + 8) + v12) == 64 )
  {
    *(_DWORD *)(v13 + 12) |= 0x100u;
  }
  *(_DWORD *)(*(_QWORD *)this + 128LL) = (PFEOBJ::dpNtmi(this) + 119) & 0xFFFFFFFC;
  if ( (a6->flInfo & 0x4000) != 0 && HasValidAxesList(a6) )
  {
    *(_DWORD *)(*(_QWORD *)this + 128LL) += 40 * *(ULONG *)((char *)&a6->cjIfiExtra + a6[1].dpwszFaceName);
  }
  if ( a8 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 1u;
  }
  else
  {
    v14 = *((_QWORD *)a2 + 25);
    if ( v14 && !*(_QWORD *)(*(_QWORD *)v14 + 80LL) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)this + 12LL);
      if ( (*((_DWORD *)a2 + 13) & 0x10) != 0 )
      {
        v16 = v15 | 0x40;
      }
      else
      {
        v16 = v15 | 4;
      }
      *(_DWORD *)(*(_QWORD *)this + 12LL) = v16;
      *(_DWORD *)(*(_QWORD *)this + 92LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v12 = v34;
      *(_QWORD *)(*(_QWORD *)this + 96LL) = KeGetCurrentThread();
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x20u;
  }
  if ( a10 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 8u;
  }
  v17 = (_WORD *)(v12 + *(int *)(v12 + 16));
  v18 = v17 + 1;
  if ( *v17 != 64 )
  {
    v18 = (const wchar_t *)(v12 + *(int *)(v12 + 16));
  }
  if ( !_wcsicmp(v18, L"SYSTEM")
    || !_wcsicmp(v18, L"FIXEDSYS")
    || !_wcsicmp(v18, L"TERMINAL")
    || !_wcsicmp(v18, L"SMALL FONTS") && *(_BYTE *)(v12 + 44) == 0x80 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x10u;
  }
  *(_QWORD *)(*(_QWORD *)this + 112LL) = 0LL;
  *(_WORD *)(*(_QWORD *)this + 104LL) = 1;
  *(_WORD *)(*(_QWORD *)this + 106LL) = 0;
  v20 = *(_QWORD *)(SGDGetSessionState(v19) + 32);
  *(_DWORD *)(*(_QWORD *)this + 80LL) = _InterlockedIncrement((volatile signed __int32 *)(v20 + 20264));
  v21 = IFIOBJ::lfOrientation((IFIOBJ *)&v34);
  v22 = v34;
  *(_DWORD *)(*(_QWORD *)this + 68LL) = v21;
  if ( *(_DWORD *)(v22 + 4) < 4u )
  {
    goto LABEL_32;
  }
  v23 = *(_DWORD *)(v22 + 192);
  if ( v23 )
  {
    *(_DWORD *)(*(_QWORD *)this + 88LL) = v23;
    *(_DWORD *)(*(_QWORD *)this + 84LL) = 1;
  }
  else
  {
LABEL_32:
    *(_DWORD *)(*(_QWORD *)this + 84LL) = *((_DWORD *)a2 + 34);
    *(_DWORD *)(*(_QWORD *)this + 88LL) = a3;
    if ( a9 )
    {
      *(_DWORD *)(*(_QWORD *)this + 88LL) += (*((_DWORD *)a9 + 1) - 1) & 0xFFFFFFFE;
    }
  }
  v24 = *(_QWORD *)this;
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject((__int64)v35, v24, (__int64)vDeletePFE);
  v25 = bComputeGISET(a6, *(struct PFE **)this, (struct _GISET **)(*(_QWORD *)this + 72LL));
  PopThreadGuardedObject((__int64)v35);
  if ( !v25 )
  {
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 132LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 32LL) + 40LL) )
  {
    v26 = *(_QWORD *)(v20 + 19472);
    v27 = v26 + 196LL * *(unsigned int *)(v20 + 19488);
    cCapString(v36, (WCHAR *)(v22 + *v33), 32);
    if ( v26 < v27 )
    {
      v28 = v36[0];
      do
      {
        if ( !(*(_BYTE *)(v26 + 129) | *(_BYTE *)(v26 + 195)) )
        {
          v29 = v36;
          if ( v28 == *(_WORD *)(v26 + 130) )
          {
            v30 = v28;
            while ( v30 )
            {
              v30 = *++v29;
              if ( *v29 != *(WCHAR *)((char *)v29 + v26 - (_QWORD)&v37 + 195) )
              {
                goto LABEL_45;
              }
            }
            *(_BYTE *)((unsigned int)(*(_DWORD *)(*(_QWORD *)this + 132LL))++ + *(_QWORD *)this + 140LL) = -47 * ((__int64)(v26 - *(_QWORD *)(v20 + 19472)) >> 2);
            v28 = v36[0];
          }
        }
LABEL_45:
        v26 += 196LL;
      }
      while ( v26 < v27 );
    }
  }
  return 1LL;
}
