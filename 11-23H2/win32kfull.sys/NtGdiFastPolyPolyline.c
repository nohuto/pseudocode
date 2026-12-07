/*
 * XREFs of NtGdiFastPolyPolyline
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bMakePathRecords@@YAHPEAU_PATHRECORD@@PEBKJPEAU_POINTL@@KJJPEAU_RECTFX@@PEAPEAU1@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall NtGdiFastPolyPolyline(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v4; // r12
  unsigned int v7; // r15d
  unsigned int v8; // edi
  DC *v9; // rcx
  __int64 v10; // rdx
  int v11; // esi
  ULONG64 v12; // rdx
  unsigned int v13; // edx
  int v14; // r9d
  int *v15; // r8
  int v16; // eax
  __int64 v17; // rax
  struct _PATHRECORD *v18; // r14
  __int64 v19; // rdi
  char *v21; // rcx
  int v22; // r13d
  int v23; // r8d
  int v24; // edx
  struct _POINTL *v25; // rdi
  const unsigned int *v26; // r10
  int v27; // eax
  int v28; // r13d
  unsigned __int64 v29; // rdx
  int v30; // r8d
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  DC *v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // r9
  char *v36; // r13
  __int64 v37; // r10
  int v38; // r15d
  struct REGION *v39; // rax
  struct ECLIPOBJ *v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // [rsp+20h] [rbp-468h]
  __int64 v43; // [rsp+30h] [rbp-458h]
  BOOL v44; // [rsp+54h] [rbp-434h]
  int v45; // [rsp+64h] [rbp-424h]
  int v47; // [rsp+88h] [rbp-400h]
  int v48; // [rsp+8Ch] [rbp-3FCh]
  DC *v50[8]; // [rsp+A0h] [rbp-3E8h] BYREF
  _DWORD *v51; // [rsp+E0h] [rbp-3A8h]
  char *v52; // [rsp+E8h] [rbp-3A0h]
  __m128i v53; // [rsp+F0h] [rbp-398h] BYREF
  _QWORD v54[2]; // [rsp+100h] [rbp-388h] BYREF
  _DWORD v55[2]; // [rsp+110h] [rbp-378h] BYREF
  char *v56; // [rsp+118h] [rbp-370h]
  __int128 v57; // [rsp+120h] [rbp-368h]
  __int128 v58; // [rsp+130h] [rbp-358h]
  __int64 v59; // [rsp+140h] [rbp-348h]
  __int64 v60; // [rsp+148h] [rbp-340h]
  __int64 v61; // [rsp+150h] [rbp-338h]
  __int64 v62; // [rsp+158h] [rbp-330h]
  _BYTE v63[128]; // [rsp+160h] [rbp-328h] BYREF
  char v64; // [rsp+1E0h] [rbp-2A8h] BYREF
  struct _PATHRECORD *v65; // [rsp+200h] [rbp-288h]
  struct _PATHRECORD *v66; // [rsp+208h] [rbp-280h] BYREF
  __m128i plResult; // [rsp+210h] [rbp-278h] BYREF
  __int64 v68; // [rsp+228h] [rbp-260h]
  int v69; // [rsp+230h] [rbp-258h]
  __m128i v70; // [rsp+320h] [rbp-168h] BYREF
  _BYTE v71[112]; // [rsp+330h] [rbp-158h] BYREF
  _BYTE v72[4]; // [rsp+3A0h] [rbp-E8h] BYREF
  __m128i v73[9]; // [rsp+3A4h] [rbp-E4h] BYREF

  v4 = a4;
  v53.m128i_i64[0] = a3;
  v7 = 0;
  v8 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v50, a1);
  if ( v50[0] && (*((_DWORD *)v50[0] + 9) & 0x10000) == 0 )
  {
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v54, (struct XDCOBJ *)v50, 516LL);
    v9 = v50[0];
    v52 = (char *)v50[0] + 208;
    v10 = *((_QWORD *)v50[0] + 122);
    v11 = *(_DWORD *)(v10 + 152);
    if ( (v11 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v50[0], *(_QWORD *)(v10 + 160));
      v9 = v50[0];
    }
    if ( (v11 & 0x2000) != 0 )
    {
      GreDCSelectPen((__int64)v9, *(_QWORD *)(*((_QWORD *)v9 + 122) + 168LL));
      v9 = v50[0];
    }
    if ( (_DWORD)v4 )
    {
      v51 = 0LL;
      if ( (unsigned int)v4 <= 0x3FFFFFFF )
      {
        if ( 4 * v4 )
        {
          v12 = 4 * v4 + a3;
          if ( v12 > MmUserProbeAddress || v12 < a3 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v9 = v50[0];
          }
        }
        v13 = 0;
        v14 = v4;
        v15 = (int *)a3;
        v51 = (_DWORD *)a3;
        do
        {
          v16 = *v15++;
          v51 = v15;
          v13 += v16;
          --v14;
        }
        while ( v14 );
        if ( v13 <= 0x1FFFFFFF )
        {
          v17 = 8LL * v13;
          if ( v17 && (a2 + v17 > MmUserProbeAddress || a2 + v17 < a2) )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v9 = v50[0];
          }
          v7 = v13;
        }
      }
      if ( !v7
        || (unsigned int)v4 >= 0x8000000
        || v7 >= 0x8000000
        || (*((_DWORD *)v9 + 62) & 1) != 0
        || (*(_DWORD *)v52 & 3) != 0
        || *((_QWORD *)v52 + 3) )
      {
        goto LABEL_82;
      }
      v62 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v59 = 0LL;
      v18 = 0LL;
      memset_0(v71, 0, 0x68uLL);
      v19 = 8 * ((unsigned int)v4 + v7 + 2 * (_DWORD)v4);
      if ( (unsigned int)v19 <= 0x64 )
      {
        v18 = (struct _PATHRECORD *)v71;
      }
      else
      {
        if ( (unsigned int)v19 <= 0x2710000 )
        {
          v18 = (struct _PATHRECORD *)AllocFreeTmpBuffer((unsigned int)v19);
        }
        if ( !v18 )
        {
          goto LABEL_31;
        }
      }
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v63, (struct XDCOBJ *)v50, 0);
      if ( (v63[24] & 1) != 0 )
      {
        v21 = (char *)v50[0] + 1024;
        if ( (*((_DWORD *)v50[0] + 10) & 1) == 0 )
        {
          v21 = (char *)v50[0] + 1016;
        }
        v47 = *(_DWORD *)v21;
        v48 = *((_DWORD *)v50[0] + 2 * (*((_DWORD *)v50[0] + 10) & 1) + 255);
        v22 = 1;
        v45 = 1;
        v44 = 0;
        if ( (*(_DWORD *)(v54[0] + 32LL) & 2) != 0
          && (*(_DWORD *)(*((_QWORD *)v50[0] + 122) + 208LL) == 1
           || ((*(_BYTE *)(v54[0] + 24LL) | *(_BYTE *)(v54[0] + 28LL)) & 0xF) == 0) )
        {
          v23 = (*(int *)(v54[0] + 24LL) >> 4) + *(_DWORD *)v21;
          v24 = (*(int *)(v54[0] + 28LL) >> 4) + *((_DWORD *)v50[0] + 2 * (*((_DWORD *)v50[0] + 10) & 1) + 255);
          v25 = (struct _POINTL *)a2;
          v26 = (const unsigned int *)a3;
        }
        else
        {
          v25 = (struct _POINTL *)((char *)v18 + v19 - 8LL * v7);
          if ( *(_DWORD *)(*((_QWORD *)v50[0] + 122) + 208LL) == 2 )
          {
            v45 = 0;
            LOBYTE(v42) = 0;
            v27 = EXFORMOBJ::bXform((__int64)v54, a2, (__int64)v25, v7, v42);
            v23 = *(_DWORD *)(v54[0] + 24LL) + 16 * v47;
            v24 = *(_DWORD *)(v54[0] + 28LL) + 16 * v48;
          }
          else
          {
            v45 = 1;
            v27 = EXFORMOBJ::bXform((__int64)v54, a2, (__int64)v25, v7);
            v23 = v47;
            v24 = v48;
          }
          v22 = v27;
          v26 = (const unsigned int *)a3;
        }
        v55[0] = v45 != 0 ? 4 : 0;
        v28 = bMakePathRecords(v18, v26, v7, v25, v4, v23, v24, plResult.m128i_i32, &v66) & v22;
        if ( v45 )
        {
          v70 = plResult;
          v29 = plResult.m128i_u32[2];
          v30 = plResult.m128i_i32[3];
          if ( (plResult.m128i_i32[0] & 0xF8000000) != 0
            || (plResult.m128i_i32[2] & 0xF8000000) != 0
            || (plResult.m128i_i32[1] & 0xF8000000) != 0
            || (plResult.m128i_i32[3] & 0xF8000000) != 0 )
          {
            v44 = 1;
          }
          plResult.m128i_i32[0] *= 16;
          plResult.m128i_i32[2] *= 16;
          plResult.m128i_i32[1] *= 16;
          plResult.m128i_i32[3] *= 16;
        }
        else
        {
          v70.m128i_i32[0] = plResult.m128i_i32[0] >> 4;
          v70.m128i_i32[1] = plResult.m128i_i32[1] >> 4;
          v29 = (unsigned int)((plResult.m128i_i32[2] + 15) >> 4);
          v70.m128i_i32[2] = (plResult.m128i_i32[2] + 15) >> 4;
          v30 = (plResult.m128i_i32[3] + 15) >> 4;
          v70.m128i_i32[3] = v30;
          v44 = ((v29 ^ plResult.m128i_i32[2] | v30 ^ plResult.m128i_i32[3]) & 0x80000000) != 0LL;
        }
        if ( v30 == 0x7FFFFFFF || (_DWORD)v29 == 0x7FFFFFFF )
        {
          v44 = 1;
        }
        else
        {
          v70.m128i_i32[3] = v30 + 1;
          v29 = (unsigned int)(v29 + 1);
          v70.m128i_i32[2] = v29;
        }
        if ( !v28 )
        {
          if ( v18 != (struct _PATHRECORD *)v71 )
          {
            FreeTmpBuffer((__int64)v18);
          }
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v63);
LABEL_31:
          DCOBJ::~DCOBJ((DCOBJ *)v50);
          return 0LL;
        }
        v65 = v18;
        v69 = 0;
        v68 = 0LL;
        v55[1] = v7 - v4;
        v56 = &v64;
        if ( (*((_DWORD *)v50[0] + 9) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)v50, (struct ECLIPOBJ *)v29, &v70);
        }
        v31 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v50);
        v32 = v50[0];
        if ( *((_QWORD *)v50[0] + 18) == *((_QWORD *)v31 + 32) )
        {
          goto LABEL_75;
        }
        v33 = *((_QWORD *)v50[0] + 62);
        if ( !v33 )
        {
          goto LABEL_75;
        }
        v34 = *(_QWORD *)(v33 + 128);
        v35 = *((_QWORD *)v50[0] + 11);
        v36 = (char *)v50[0] + 1336;
        if ( *((_DWORD *)v50[0] + 334) == -1 )
        {
          *(_DWORD *)(*((_QWORD *)v50[0] + 122) + 152LL) |= 2u;
          v32 = v50[0];
        }
        v37 = *((_QWORD *)v32 + 122);
        if ( ((*((_BYTE *)v32 + 316) | *(_BYTE *)(v37 + 152)) & 2) != 0 )
        {
          *(_DWORD *)(v37 + 152) &= ~2u;
          *((_DWORD *)v50[0] + 79) &= ~2u;
          LODWORD(v43) = 0;
          EBRUSHOBJ::vInitBrush((__int64)v36, (__int64)v50[0], *((_QWORD *)v50[0] + 18), v35, v34, v33, v43);
          v32 = v50[0];
        }
        v38 = ((((*(_BYTE *)(*((_QWORD *)v32 + 122) + 212LL) - 1) & 0xF) + 1) << 8) | (((*(_BYTE *)(*((_QWORD *)v32 + 122)
                                                                                                  + 212LL)
                                                                                       - 1) & 0xF)
                                                                                     + 1);
        v39 = XDCOBJ::prgnEffRao(v50);
        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v72, v39, (struct ERECTL *)&v70, v44);
        if ( ERECTL::bEmpty((ERECTL *)v73) )
        {
LABEL_75:
          v8 = 1;
LABEL_78:
          if ( v18 != (struct _PATHRECORD *)v71 )
          {
            FreeTmpBuffer((__int64)v18);
          }
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v63);
          goto LABEL_82;
        }
        if ( (*((_DWORD *)v50[0] + 9) & 0xE0) != 0 && (*((_DWORD *)v36 + 30) & 0x100) == 0 )
        {
          v53 = v73[0];
          XDCOBJ::vAccumulateTight((XDCOBJ *)v50, v40, &v53);
        }
        ++*(_DWORD *)(v33 + 92);
        if ( (*(_DWORD *)(v33 + 112) & 0x20) != 0 )
        {
          v41 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _BYTE *, _QWORD, char *, _QWORD, char *, int))(*(_QWORD *)(v33 + 48) + 2776LL))(
                  v33 + 24,
                  v55,
                  v72,
                  0LL,
                  v36,
                  0LL,
                  v52,
                  v38);
        }
        else
        {
          v41 = ((__int64 (__fastcall *)(__int64, _DWORD *, _BYTE *, _QWORD, char *, _QWORD, char *, int))EngStrokePath)(
                  v33 + 24,
                  v55,
                  v72,
                  0LL,
                  v36,
                  0LL,
                  v52,
                  v38);
        }
      }
      else
      {
        v41 = XDCOBJ::bFullScreen((XDCOBJ *)v50);
      }
      v8 = v41;
      goto LABEL_78;
    }
    v8 = 1;
  }
LABEL_82:
  DCOBJ::~DCOBJ((DCOBJ *)v50);
  return v8;
}
