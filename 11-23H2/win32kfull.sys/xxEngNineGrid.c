/*
 * XREFs of xxEngNineGrid
 * Callers:
 *     EngNineGrid
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     __security_check_cookie
 *     RenderNineGrid
 */

__int64 __fastcall xxEngNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed int *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  signed int v10; // r11d
  signed int v11; // r8d
  signed int v12; // edx
  signed int v13; // ecx
  signed int v14; // r9d
  char v15; // bl
  char v16; // al
  char v17; // r8
  char v18; // al
  int v19; // esi
  int v20; // edi
  __int64 v21; // r13
  __int64 v22; // r12
  unsigned __int64 *v23; // rbx
  RTL_BITMAP *v24; // r15
  signed int ClearBits; // eax
  __int64 v26; // r14
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r15
  __int64 v31; // r8
  __int32 v32; // edi
  __int32 v33; // ecx
  int v34; // edx
  __int32 v35; // r12d
  __int32 v36; // r8d
  __int32 v37; // esi
  int v38; // ecx
  int v39; // r15d
  __int32 v40; // eax
  int v41; // eax
  __int32 v42; // eax
  int v44; // r10d
  int v45; // r8d
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v51; // [rsp+60h] [rbp-A0h]
  __int32 v52; // [rsp+64h] [rbp-9Ch]
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  char v54; // [rsp+70h] [rbp-90h]
  int v55; // [rsp+74h] [rbp-8Ch]
  signed int v56; // [rsp+7Ch] [rbp-84h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  PRTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  struct _SURFOBJ *v64; // [rsp+B8h] [rbp-48h]
  __int128 v65; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v68[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int32 v69[4]; // [rsp+100h] [rbp+0h] BYREF

  v64 = a1;
  v10 = a5[1];
  v63 = a3;
  v11 = a5[2];
  v57 = a2;
  v12 = *a5;
  v59 = a8;
  v13 = v11;
  v62 = a4;
  v14 = a5[3];
  v68[1] = __PAIR64__(v14, v11);
  v61 = (__int64)a6;
  v60 = (__int64)a7;
  v68[0] = __PAIR64__(v10, v12);
  if ( v12 > v11 )
  {
    v13 = v12;
    LODWORD(v68[1]) = v12;
    v12 = v11;
    v15 = 1;
    LODWORD(v68[0]) = v11;
  }
  else
  {
    v15 = 0;
  }
  v51 = v15;
  if ( (*a7 & 0x20) != 0 )
  {
    v44 = a6[2] - *a6;
    v45 = a6[3] - a6[1];
    if ( v13 - v12 > v44 )
    {
      if ( v15 )
      {
        LODWORD(v68[0]) = v13 - v44;
      }
      else
      {
        LODWORD(v68[1]) = v44 + v12;
      }
    }
    if ( v14 - v10 > v45 )
    {
      if ( v15 )
      {
        HIDWORD(v68[0]) = v14 - v45;
      }
      else
      {
        HIDWORD(v68[1]) = v10 + v45;
      }
    }
  }
  *(_OWORD *)v67 = *(_OWORD *)v68;
  if ( a3 && *(_BYTE *)(a3 + 20) )
  {
    ERECTL::operator*=((int *)v67, (XLATEOBJ *)(a3 + 4));
  }
  if ( SLODWORD(v67[0]) < 0
    || v67[0] < 0
    || SLODWORD(v67[1]) > a1->sizlBitmap.cx
    || (v16 = 1, SHIDWORD(v67[1]) > a1->sizlBitmap.cy) )
  {
    v16 = 0;
  }
  if ( SLODWORD(v67[0]) >= SLODWORD(v67[1]) || (v17 = 1, SHIDWORD(v67[0]) >= SHIDWORD(v67[1])) )
  {
    v17 = 0;
  }
  v18 = v17 & v16;
  if ( LODWORD(v67[0]) != LODWORD(v67[1]) && HIDWORD(v67[0]) != HIDWORD(v67[1]) && v18 )
  {
    v19 = LODWORD(v67[1]) - LODWORD(v67[0]);
    v53 = 0LL;
    v20 = HIDWORD(v67[1]) - HIDWORD(v67[0]);
    v54 = 0;
    v55 = 0;
    v21 = 0LL;
    v22 = *(_QWORD *)(SGDGetSessionState(HIDWORD(v67[0])) + 32);
    v23 = (unsigned __int64 *)(v22 + 9288);
    if ( v22 != -9288 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v22 + 9288), 0);
    }
    v24 = (RTL_BITMAP *)(v22 + 9264);
    BitMapHeader = (PRTL_BITMAP)(v22 + 9264);
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v22 + 9264), 1u, 0);
    v26 = ClearBits;
    v56 = ClearBits;
    if ( ClearBits != -1 )
    {
      v21 = *(_QWORD *)(v22 + 8LL * ClearBits + 8752);
      if ( v21 )
      {
        goto LABEL_30;
      }
    }
    v65 = 0LL;
    v27 = v57 + 104;
    if ( !v57 )
    {
      v27 = 128LL;
    }
    v66 = 0LL;
    v28 = *(_QWORD **)v27;
    if ( v28 )
    {
      *(_QWORD *)((char *)&v65 + 4) = 0x4000000100LL;
      v29 = v57 + 72;
      if ( !v57 )
      {
        v29 = 96LL;
      }
      LODWORD(v50) = 0;
      LODWORD(v49) = 0;
      DWORD2(v66) = 0;
      LODWORD(v48) = 1;
      LODWORD(v47) = 0;
      LODWORD(v46) = 0;
      LODWORD(v65) = *(_DWORD *)v29;
      *(_QWORD *)&v66 = *v28;
      if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v53, (__int64)&v65, 0LL, 0LL, v46, 0LL, 0LL, v47, v48, v49, v50) )
      {
        v30 = v53;
        if ( (_DWORD)v26 != -1 )
        {
          *(_QWORD *)(v22 + 8 * v26 + 8752) = EngLockSurface(*(HSURF *)(v53 + 32));
          LOBYTE(v31) = 5;
          v54 |= 1u;
          HmgSetOwner(*(_QWORD *)(v53 + 32), 0LL, v31);
          *(_DWORD *)(v53 + 92) = 0;
        }
        if ( v30 )
        {
          v21 = v30 + 24;
        }
        else
        {
          v21 = 0LL;
        }
        v24 = BitMapHeader;
      }
    }
    if ( (_DWORD)v26 != -1 )
    {
LABEL_30:
      RtlSetBits(v24, v26, 1u);
    }
    if ( v22 != -9288 )
    {
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v22 + 9288), 0);
      KeLeaveCriticalRegion();
    }
    if ( v21 )
    {
      if ( v19 > 256 || v20 > 64 )
      {
        v32 = HIDWORD(v67[0]);
        v33 = HIDWORD(v67[1]);
        if ( SHIDWORD(v67[0]) < SHIDWORD(v67[1]) )
        {
          v34 = v67[1];
          do
          {
            v35 = v32 + 64;
            v52 = v32 + 64;
            v36 = v32 + 64;
            if ( v32 + 64 > v33 || v35 < v32 )
            {
              v36 = v33;
              v52 = v33;
            }
            v37 = v67[0];
            if ( SLODWORD(v67[0]) < v34 )
            {
              v38 = v51;
              do
              {
                v39 = v37 + 256;
                v40 = v37 + 256;
                if ( v37 + 256 > v34 || v39 < v37 )
                {
                  v40 = v34;
                }
                v69[2] = v40;
                v69[3] = v36;
                v69[0] = v37;
                v69[1] = v32;
                RenderNineGrid(
                  v64,
                  v57,
                  v21,
                  v63,
                  v69,
                  v62,
                  (__m128i *)v68,
                  (int *)v61,
                  (_DWORD *)v60,
                  (_QWORD *)v59,
                  v38);
                v34 = v67[1];
                v41 = v37;
                v37 += 256;
                if ( v39 < v41 )
                {
                  break;
                }
                v36 = v52;
                v38 = v51;
              }
              while ( v39 < SLODWORD(v67[1]) );
              v33 = HIDWORD(v67[1]);
            }
            v42 = v32;
            v32 += 64;
          }
          while ( v35 < v33 && v35 >= v42 );
          LODWORD(v26) = v56;
        }
      }
      else
      {
        RenderNineGrid(
          v64,
          v57,
          v21,
          v63,
          (__int32 *)v67,
          v62,
          (__m128i *)v68,
          (int *)v61,
          (_DWORD *)v60,
          (_QWORD *)v59,
          v51);
      }
    }
    if ( v23 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v23, 0);
    }
    if ( (_DWORD)v26 != -1 )
    {
      RtlClearBits(BitMapHeader, v26, 1u);
    }
    if ( v23 )
    {
      ExReleasePushLockExclusiveEx(v23, 0);
      KeLeaveCriticalRegion();
    }
    SURFMEM::~SURFMEM((__int64)&v53);
  }
  return 1LL;
}
