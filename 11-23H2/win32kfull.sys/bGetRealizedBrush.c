/*
 * XREFs of ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 * Callers:
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     BRUSHOBJ_pvGetRbrush
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1EXLATEOBJ@@QEAA@XZ
 *     ??1HTSEMOBJ@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1NEEDGRELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHH@Z
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsCMYKColor@EBRUSHOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?pCreateXlate@@YAPEAVXLATE@@K@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?vAltLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     ?vCheckForTrivial@XLATE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngDitherColor
 *     HT_CreateHalftoneBrush
 *     PALLOCMEM
 */

__int64 __fastcall bGetRealizedBrush(
        struct BRUSH *a1,
        struct EBRUSHOBJ *a2,
        int (*a3)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int))
{
  int (*v3)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // r15
  __int64 *v6; // r13
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rax
  unsigned int v10; // r14d
  char v11; // dl
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rax
  XLATE *v15; // rbx
  unsigned int NearestIndexFromColorref; // r12d
  unsigned int v17; // r15d
  unsigned int v18; // eax
  XLATE *v19; // r14
  __int64 v20; // r8
  HDEV v21; // rax
  __int64 v22; // rcx
  HDEV v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  ULONG *v26; // r9
  ULONG v27; // eax
  ULONG v28; // eax
  int IsSemaphoreOwnedOrSharedByCurrentThread; // eax
  char v30; // dl
  Gre::Base *v31; // rcx
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  __int64 *v33; // r15
  HDEV v34; // rax
  int v35; // r8d
  int v36; // ecx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int v41; // edx
  char v42; // cl
  __m128i *v43; // rax
  __int64 v44; // xmm1_8
  signed int v45; // ecx
  SURFACE *v46; // rax
  void *v47; // rbx
  __int64 v49; // rbx
  int v50; // eax
  int v51; // r15d
  __int64 v52; // r12
  __int64 v53; // rdx
  int v54; // eax
  __int64 IcmDIB; // rax
  bool v56; // zf
  __int64 v57; // rdx
  __int64 v58; // r10
  int v59; // eax
  __int64 v60; // r9
  int Xlate; // eax
  int v62; // r8d
  signed __int32 v63; // r8d
  __int64 v64; // rdx
  __int64 v65; // rax
  bool v66; // cf
  unsigned int v67; // ebx
  __int64 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+38h] [rbp-C8h]
  __int64 v72; // [rsp+38h] [rbp-C8h]
  __int64 v73; // [rsp+40h] [rbp-C0h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  __int64 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+48h] [rbp-B8h]
  __int64 v77; // [rsp+50h] [rbp-B0h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  char v79; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v80[7]; // [rsp+61h] [rbp-9Fh] BYREF
  __int64 v81; // [rsp+68h] [rbp-98h] BYREF
  HDEV hdev; // [rsp+70h] [rbp-90h] BYREF
  int v83; // [rsp+78h] [rbp-88h] BYREF
  XLATE *v84; // [rsp+80h] [rbp-80h] BYREF
  SURFACE *v85; // [rsp+88h] [rbp-78h] BYREF
  char v86; // [rsp+90h] [rbp-70h]
  int v87; // [rsp+94h] [rbp-6Ch]
  __int64 v88; // [rsp+98h] [rbp-68h] BYREF
  int (*v89)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // [rsp+A0h] [rbp-60h]
  int v90; // [rsp+A8h] [rbp-58h]
  char v91[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v92; // [rsp+B8h] [rbp-48h] BYREF
  int v93; // [rsp+BCh] [rbp-44h]
  int v94; // [rsp+C0h] [rbp-40h]
  int v95; // [rsp+C4h] [rbp-3Ch]
  __int64 v96; // [rsp+C8h] [rbp-38h]
  int v97; // [rsp+D0h] [rbp-30h]
  int v98; // [rsp+D4h] [rbp-2Ch]
  _DWORD v99[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v100; // [rsp+E0h] [rbp-20h]
  __int64 *v101; // [rsp+E8h] [rbp-18h]
  _BYTE v102[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v103; // [rsp+110h] [rbp+10h]
  __m128i v104; // [rsp+118h] [rbp+18h] BYREF
  __int64 v105; // [rsp+128h] [rbp+28h]

  v3 = a3;
  v89 = a3;
  v6 = (__int64 *)Gre::Base::Globals(a1);
  v90 = *((_DWORD *)a1 + 20);
  if ( v90 == 12 )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  SURFREF::SURFREF((SURFREF *)v102);
  v9 = *((_QWORD *)a2 + 10);
  v10 = 1;
  v85 = 0LL;
  v86 = 0;
  v87 = 0;
  hdev = *(HDEV *)(v9 + 48);
  v84 = 0LL;
  if ( ((_DWORD)hdev[10] & 1) == 0 || (v11 = 1, (char *)v3 != (char *)EngRealizeBrush) )
  {
    v11 = 0;
  }
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)v80, v11);
  NEEDGRELOCK::vLock((__int64)v91, (__int64)&hdev);
  v13 = *((_DWORD *)a1 + 20);
  if ( v13 >= 6 )
  {
    if ( v13 < 0xC )
    {
      if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
      {
        goto LABEL_71;
      }
      v20 = *((unsigned int *)a2 + 6);
      if ( (v20 & 0x1000000) != 0 )
      {
        *((_DWORD *)a2 + 6) = rgbFromColorref(*((_QWORD *)a2 + 11), *((_QWORD *)a2 + 12), v20);
      }
      v21 = hdev;
      if ( ((_DWORD)hdev[448] & 0x200000) != 0 && (char *)v3 != (char *)EngRealizeBrush )
      {
        if ( ((unsigned int (__fastcall *)(struct EBRUSHOBJ *, __int64, _QWORD, _QWORD, _QWORD, unsigned int))v3)(
               a2,
               (*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL),
               0LL,
               0LL,
               0LL,
               *((_DWORD *)a2 + 6) | 0x80000000) )
        {
LABEL_72:
          NEEDGRELOCK::~NEEDGRELOCK((NEEDGRELOCK *)v91);
          NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)v80);
          SURFMEM::~SURFMEM((__int64)&v85);
          EXLATEOBJ::~EXLATEOBJ(&v84);
          SURFREF::~SURFREF((SURFREF *)v102);
          return v10;
        }
        v21 = hdev;
      }
      v22 = *((_QWORD *)a2 + 10);
      v95 = 0;
      v98 = 0;
      v92 = *(_DWORD *)(v22 + 96) == 1 ? 1 : *((_DWORD *)v21 + 519);
      if ( !*((_WORD *)v21 + 1040) )
      {
        goto LABEL_71;
      }
      if ( !*((_WORD *)v21 + 1041) )
      {
        goto LABEL_71;
      }
      LODWORD(v77) = 0;
      LODWORD(v75) = 0;
      LODWORD(v73) = 1;
      v93 = *((unsigned __int16 *)v21 + 1040);
      LODWORD(v71) = 0;
      v94 = *((unsigned __int16 *)v21 + 1041);
      LODWORD(v68) = 0;
      v96 = 0LL;
      v97 = 1;
      if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)&v85, (__int64)&v92, 0LL, 0LL, v68, 0LL, 0LL, v71, v73, v75, v77) )
      {
        goto LABEL_71;
      }
      v23 = hdev;
      v24 = *((unsigned int *)a2 + 6);
      v25 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1) + 1;
      v26 = (ULONG *)*((_QWORD *)v85 + 9);
      if ( *((_QWORD *)hdev + 346) )
      {
        if ( ((_DWORD)hdev[10] & 0x8000) == 0 )
        {
          v23 = (HDEV)*((_QWORD *)hdev + 221);
        }
        v27 = (*((__int64 (__fastcall **)(HDEV, __int64, __int64, ULONG *))hdev + 346))(v23, v25, v24, v26);
      }
      else
      {
        v27 = EngDitherColor(hdev, v25, v24, v26);
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v19 = (XLATE *)(v6 + 862);
LABEL_124:
        v57 = v103;
        goto LABEL_125;
      }
      if ( v28 != 1 )
      {
LABEL_71:
        v10 = 0;
        goto LABEL_72;
      }
      if ( (char *)v3 != (char *)EngRealizeBrush
        || (IsSemaphoreOwnedOrSharedByCurrentThread = GreIsSemaphoreOwnedOrSharedByCurrentThread(v6[10]),
            v30 = 1,
            IsSemaphoreOwnedOrSharedByCurrentThread) )
      {
        v30 = 0;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v79, v30);
      if ( (char *)v3 == (char *)EngRealizeBrush )
      {
        v83 = 1;
        v32 = Gre::Base::Globals(v31);
        GreAcquireSemaphore(*((_QWORD *)v32 + 17));
      }
      else
      {
        v83 = 0;
      }
      if ( PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev) || (unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&hdev, 0LL) )
      {
        v33 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev);
        LODWORD(v88) = *((_DWORD *)a2 + 6);
        v101 = &v88;
        v34 = hdev;
        LODWORD(v81) = 0;
        v100 = 1LL;
        v99[0] = 262400;
        v35 = (_DWORD)hdev[587] & 0x100;
        v99[1] = 255;
        v36 = *((_DWORD *)a2 + 18);
        LODWORD(v81) = v35 == 0 ? 2 : 0;
        if ( (v36 & 4) != 0 || (v36 & 0x20) == 0 && (v36 & 3) != 0 )
        {
          LOBYTE(v81) = v35 != 0 ? 16 : 18;
        }
        if ( *((unsigned __int16 *)v33 + 4) != v93 || *((unsigned __int16 *)v33 + 5) != v94 )
        {
          SURFACE::bDeleteSurface(v85);
          LODWORD(v78) = 0;
          LODWORD(v76) = 0;
          LODWORD(v74) = 1;
          LODWORD(v72) = 0;
          v93 = *((unsigned __int16 *)v33 + 4);
          v94 = *((unsigned __int16 *)v33 + 5);
          LODWORD(v69) = 0;
          if ( !(unsigned int)SURFMEM::bCreateDIB(
                                (__int64)&v85,
                                (__int64)&v92,
                                0LL,
                                0LL,
                                v69,
                                0LL,
                                0LL,
                                v72,
                                v74,
                                v76,
                                v78) )
          {
            goto LABEL_70;
          }
          v34 = hdev;
        }
        v37 = *((_DWORD *)v34 + 586);
        if ( v37 )
        {
          v38 = v37 - 2;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              v40 = v39 - 1;
              if ( v40 )
              {
                v41 = v40 - 1;
                if ( v41 )
                {
                  if ( v41 != 2 )
                  {
                    goto LABEL_70;
                  }
                  BYTE1(v81) = 6;
                }
                else
                {
                  BYTE1(v81) = -3;
                }
              }
              else
              {
                BYTE1(v81) = -2;
              }
            }
            else
            {
              BYTE1(v81) = -1;
            }
          }
          else
          {
            BYTE1(v81) = 2;
          }
        }
        else
        {
          BYTE1(v81) = 1;
        }
        v42 = *((_BYTE *)v34 + 2336);
        v43 = (__m128i *)*((_QWORD *)a2 + 7);
        BYTE3(v81) = v42;
        BYTE2(v81) = 4;
        v104 = *v43;
        v44 = v43[1].m128i_i64[0];
        v104.m128i_i16[5] = 10000;
        v105 = v44;
        *(__int32 *)((char *)&v104.m128i_i32[1] + 2) = 655370000;
        v45 = HT_CreateHalftoneBrush((__int64)v33, &v104, (__int64)v99, v81, 0LL);
        v46 = v85;
        if ( v45 <= *((_DWORD *)v85 + 16) )
        {
LABEL_74:
          if ( (int)HT_CreateHalftoneBrush((__int64)v33, &v104, (__int64)v99, v81, *((_BYTE **)v46 + 9)) <= 0 )
          {
            goto LABEL_70;
          }
          if ( ((_DWORD)hdev[10] & 0x200) != 0 )
          {
            v19 = (XLATE *)(v6 + 862);
          }
          else
          {
            EPALOBJ::EPALOBJ((EPALOBJ *)&v81, *v33);
            v49 = v81;
            if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                  (Gre::Base *)&v84,
                                  *((_QWORD *)a2 + 8),
                                  *((_DWORD *)a2 + 18),
                                  v81,
                                  *(_QWORD *)(*((_QWORD *)a2 + 10) + 128LL),
                                  *((_QWORD *)a2 + 12),
                                  *((_QWORD *)a2 + 12),
                                  *((_DWORD *)a2 + 12),
                                  *((_DWORD *)a2 + 13),
                                  0xFFFFFF,
                                  0) )
            {
              if ( v49 )
              {
                DEC_SHARE_REF_CNT(v49);
              }
              goto LABEL_70;
            }
            v19 = v84;
            if ( v49 )
            {
              DEC_SHARE_REF_CNT(v49);
            }
          }
          HTSEMOBJ::~HTSEMOBJ((HTSEMOBJ *)&v83);
          NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v79);
LABEL_123:
          v3 = v89;
          goto LABEL_124;
        }
        v47 = (void *)PALLOCMEM(v45, 1835167815LL);
        if ( v47 )
        {
          SURFACE::bDeleteSurface(v85);
          LODWORD(v78) = 0;
          LODWORD(v76) = 0;
          LODWORD(v74) = 1;
          LODWORD(v72) = 0;
          LODWORD(v70) = 0;
          if ( !(unsigned int)SURFMEM::bCreateDIB(
                                (__int64)&v85,
                                (__int64)&v92,
                                (__int64)v47,
                                0LL,
                                v70,
                                0LL,
                                0LL,
                                v72,
                                v74,
                                v76,
                                v78) )
          {
            Win32FreePool(v47);
            goto LABEL_70;
          }
          *((_BYTE *)v85 + 688) = 1;
          v46 = v85;
          goto LABEL_74;
        }
      }
LABEL_70:
      HTSEMOBJ::~HTSEMOBJ((HTSEMOBJ *)&v83);
      NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v79);
      goto LABEL_71;
    }
    v50 = *((_DWORD *)a2 + 18);
    v51 = 0;
    v52 = *((_QWORD *)a1 + 3);
    if ( (v50 & 1) != 0 )
    {
      v53 = *((_QWORD *)a2 + 8);
      if ( !v53 )
      {
        if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
        {
          goto LABEL_97;
        }
        goto LABEL_96;
      }
      v54 = *((_DWORD *)a1 + 10);
      if ( (v54 & 0x80u) != 0 )
      {
        if ( *((_DWORD *)a1 + 21) || (IcmDIB = BRUSH::hFindIcmDIB((__int64)a1, v53)) == 0 )
        {
LABEL_97:
          SURFREF::vAltLock((SURFREF *)v102, v52);
          v57 = v103;
          if ( !v103 )
          {
            goto LABEL_132;
          }
          v58 = *((_QWORD *)a2 + 10);
          v59 = *((_DWORD *)a1 + 10);
          v60 = *(_QWORD *)(v103 + 128);
          if ( (v59 & 0x1000) != 0 )
          {
            Xlate = EXLATEOBJ::bMakeXlate(
                      &v84,
                      *(unsigned __int16 **)(v60 + 112),
                      *((_QWORD *)a2 + 12),
                      *((_QWORD *)a2 + 10),
                      *(_DWORD *)(v60 + 60),
                      *(_DWORD *)(v60 + 28));
LABEL_121:
            if ( !Xlate )
            {
              goto LABEL_132;
            }
            v19 = v84;
            v8 = 0LL;
            goto LABEL_123;
          }
          if ( (v59 & 0x2000) != 0 )
          {
            if ( *(_DWORD *)(v103 + 96) == *(_DWORD *)(v58 + 96) )
            {
              v3 = v89;
              v19 = (XLATE *)(v6 + 862);
              v8 = 0LL;
LABEL_125:
              if ( v57 )
              {
                v65 = v57 + 24;
                v66 = v57 != 0;
LABEL_129:
                v7 = v65 & -(__int64)v66;
LABEL_131:
                v67 = ((__int64 (__fastcall *)(struct EBRUSHOBJ *, __int64, __int64, __int64, XLATE *, int))v3)(
                        a2,
                        (*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL),
                        v7,
                        v8,
                        v19,
                        v90);
                NEEDGRELOCK::~NEEDGRELOCK((NEEDGRELOCK *)v91);
                NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)v80);
                SURFMEM::~SURFMEM((__int64)&v85);
                EXLATEOBJ::~EXLATEOBJ(&v84);
                SURFREF::~SURFREF((SURFREF *)v102);
                return v67;
              }
              if ( v85 )
              {
                v65 = (__int64)v85 + 24;
                v66 = v85 != 0LL;
                goto LABEL_129;
              }
              if ( (char *)v3 != (char *)EngRealizeBrush )
              {
                goto LABEL_131;
              }
              goto LABEL_132;
            }
            goto LABEL_132;
          }
          if ( (*(_WORD *)(v103 + 100) || *(_QWORD *)(v103 + 24)) && *(HDEV *)(v103 + 48) != hdev )
          {
            goto LABEL_132;
          }
          if ( !v60 )
          {
            v62 = *(_DWORD *)(v103 + 96);
            if ( v62 == *((_DWORD *)hdev + 519) )
            {
              if ( ((_DWORD)hdev[535] & 0x100) == 0 )
              {
                v60 = *((_QWORD *)hdev + 222);
                goto LABEL_117;
              }
            }
            else
            {
              if ( v62 == *((_DWORD *)a2 + 19) )
              {
                v60 = *((_QWORD *)a2 + 13);
                goto LABEL_117;
              }
              if ( v62 == 3 )
              {
                if ( ((_DWORD)hdev[535] & 0x100) == 0 )
                {
                  v60 = v6[752];
                  goto LABEL_117;
                }
              }
              else if ( ((_DWORD)hdev[10] & 0x20000) == 0 )
              {
                goto LABEL_132;
              }
            }
            v60 = 0LL;
          }
LABEL_117:
          if ( v51 )
          {
            v63 = *((_DWORD *)a2 + 18);
            v64 = *((_QWORD *)a2 + 8);
          }
          else
          {
            v63 = 0;
            v64 = 0LL;
          }
          Xlate = EXLATEOBJ::bInitXlateObj(
                    (Gre::Base *)&v84,
                    v64,
                    v63,
                    v60,
                    *(_QWORD *)(v58 + 128),
                    *((_QWORD *)a2 + 12),
                    *((_QWORD *)a2 + 12),
                    *((_DWORD *)a2 + 12),
                    *((_DWORD *)a2 + 13),
                    0xFFFFFF,
                    0);
          goto LABEL_121;
        }
        v52 = IcmDIB;
LABEL_96:
        v51 = 1;
        goto LABEL_97;
      }
      v56 = (v54 & 0x20000) == 0;
    }
    else
    {
      if ( (v50 & 4) != 0 )
      {
        goto LABEL_96;
      }
      v56 = (v50 & 2) == 0;
    }
    if ( v56 )
    {
      goto LABEL_97;
    }
    goto LABEL_96;
  }
  LOBYTE(v12) = 5;
  v14 = HmgShareLockCheck(*((_QWORD *)hdev + v13 + 181), v12);
  v103 = v14;
  if ( v14 )
  {
    v88 = (v14 + 24) & -(__int64)(v14 != 0);
    v84 = pCreateXlate(2u);
    v15 = v84;
    if ( v84 )
    {
      NearestIndexFromColorref = *((_DWORD *)a2 + 13);
      if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
      {
        v17 = *((_DWORD *)a2 + 6);
        *((_DWORD *)v15 + 21) = NearestIndexFromColorref;
        *((_DWORD *)v15 + 22) = v17;
        XLATE::vCheckForICM(v15, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
      }
      else
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(
                                     *((_QWORD *)a2 + 11),
                                     *((_QWORD *)a2 + 12),
                                     NearestIndexFromColorref,
                                     1LL);
        v18 = ulGetNearestIndexFromColorref(*((_QWORD *)a2 + 11), *((_QWORD *)a2 + 12), *((unsigned int *)a2 + 6), 1LL);
        v17 = v18;
        if ( *(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1
          && *(_DWORD *)(*((_QWORD *)a2 + 11) + 28LL)
          && *((_DWORD *)a2 + 13) != *((_DWORD *)a2 + 6)
          && NearestIndexFromColorref == v18 )
        {
          v17 = 1 - NearestIndexFromColorref;
        }
        *((_DWORD *)v15 + 21) = NearestIndexFromColorref;
        *((_DWORD *)v15 + 22) = v17;
        XLATE::vCheckForICM(v15, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
        XLATE::vCheckForTrivial(v15);
      }
      *((_QWORD *)v15 + 5) = v6[754];
      v19 = v15;
      *((_QWORD *)v15 + 6) = *((_QWORD *)a2 + 11);
      *((_QWORD *)v15 + 7) = *((_QWORD *)a2 + 12);
      *((_DWORD *)v15 + 19) |= 0x100u;
      *((_DWORD *)v15 + 7) = NearestIndexFromColorref;
      v8 = v88;
      *((_DWORD *)v15 + 8) = v17;
      goto LABEL_123;
    }
  }
LABEL_132:
  NEEDGRELOCK::~NEEDGRELOCK((NEEDGRELOCK *)v91);
  NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)v80);
  SURFMEM::~SURFMEM((__int64)&v85);
  EXLATEOBJ::~EXLATEOBJ(&v84);
  SURFREF::~SURFREF((SURFREF *)v102);
  return 0LL;
}
