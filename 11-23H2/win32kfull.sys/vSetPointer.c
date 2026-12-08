/*
 * XREFs of ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callers:
 *     GreSetPointer
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1EXLATEOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bValid@DWMSPRITEREF@@QEBAHXZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     EngSetPointerShape
 *     Feature_3995323704__private_IsEnabledDeviceUsage
 */

void __fastcall vSetPointer(HDEV a1, struct _CURSINFO *a2, int a3, LONG a4, unsigned int a5)
{
  char v5; // di
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  int v9; // r14d
  int v10; // r12d
  int v11; // eax
  HDEV v12; // rdi
  int v13; // eax
  void (__fastcall *v14)(__int64, __int64, __int64, _QWORD); // rax
  signed __int32 v15; // ett
  signed __int32 v16; // ett
  signed __int32 v17; // ett
  int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  struct PALETTE *v26; // rax
  HDEV v27; // rcx
  int inited; // eax
  struct _SURFOBJ *v29; // r8
  int v30; // eax
  unsigned int v31; // eax
  LONG v32; // r8d
  LONG v33; // r9d
  signed int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  LONG v37; // eax
  __int64 v38; // r9
  LONG v39; // ecx
  LONG v40; // edx
  LONG v41; // r8d
  int v42; // eax
  RECTL *v43; // rdx
  RECTL *v44; // rcx
  BOOL v45; // eax
  __int64 v46; // rdx
  LONG v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // r8d
  bool v52; // zf
  int v53; // ebx
  int v54; // ecx
  unsigned int v55; // edx
  LONG v56; // r11d
  int v57; // r12d
  LONG v58; // r10d
  int v59; // eax
  unsigned __int8 v60; // al
  int v61; // ecx
  char v62; // al
  int v63; // ecx
  int v64; // ecx
  __int64 (__fastcall *v65)(SURFOBJ *, unsigned __int64, __int64, Gre::Base *); // r10
  __int64 v66; // r8
  __int64 v67; // r9
  const char *v68; // rax
  BOOL v69; // r12d
  int v70; // r15d
  SURFOBJ *v71; // r14
  void (__fastcall *v72)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  volatile unsigned int *v73; // rdx
  volatile unsigned int *v74; // rdx
  volatile unsigned int *v75; // rdx
  unsigned int v76; // ecx
  BOOL v77; // eax
  __int64 v78; // r8
  SURFOBJ *v79; // rbx
  int v80; // eax
  void (__fastcall *v81)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  __int64 v82; // r8
  __int64 v83; // r9
  const char *v84; // rax
  __int64 v85; // r8
  __int64 v86; // r9
  int v87; // r12d
  LONG v88; // eax
  LONG v89; // ecx
  SURFOBJ *v90; // r8
  XLATEOBJ *v91; // r9
  SURFOBJ *v92; // rdx
  __int64 xHot; // [rsp+20h] [rbp-E0h]
  LONG xHota; // [rsp+20h] [rbp-E0h]
  LONG yHot; // [rsp+28h] [rbp-D8h]
  LONG x; // [rsp+30h] [rbp-D0h]
  LONG y; // [rsp+38h] [rbp-C8h]
  RECTL *prcl; // [rsp+40h] [rbp-C0h]
  int fl; // [rsp+48h] [rbp-B8h]
  int v100; // [rsp+60h] [rbp-A0h]
  int v101; // [rsp+60h] [rbp-A0h]
  LONG v102[2]; // [rsp+68h] [rbp-98h] BYREF
  LONG v103[2]; // [rsp+70h] [rbp-90h] BYREF
  LONG v104; // [rsp+78h] [rbp-88h]
  int v105; // [rsp+7Ch] [rbp-84h] BYREF
  LONG v106; // [rsp+80h] [rbp-80h] BYREF
  LONG v107; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v108; // [rsp+88h] [rbp-78h]
  SURFOBJ *pso; // [rsp+90h] [rbp-70h]
  int v110; // [rsp+98h] [rbp-68h]
  struct PALETTE *v111; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v112; // [rsp+A8h] [rbp-58h] BYREF
  int v113; // [rsp+B0h] [rbp-50h]
  int v114; // [rsp+B4h] [rbp-4Ch]
  Gre::Base *v115; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v116; // [rsp+C0h] [rbp-40h]
  Gre::Base *v117; // [rsp+C8h] [rbp-38h]
  _BYTE v118[32]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v119; // [rsp+F8h] [rbp-8h]
  _BYTE v120[32]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD *v121; // [rsp+120h] [rbp+20h]
  _BYTE v122[32]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v123; // [rsp+148h] [rbp+48h]
  RECTL v124; // [rsp+150h] [rbp+50h] BYREF
  RECTL v125; // [rsp+160h] [rbp+60h] BYREF
  RECTL v126; // [rsp+170h] [rbp+70h]

  v102[0] = a4;
  v5 = a3;
  v110 = a3;
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  v9 = v5 & 0x10;
  v10 = 0;
  v11 = v5 & 0x20;
  v12 = a1 + 10;
  v103[0] = v11;
  v13 = *((_DWORD *)a1 + 10);
  if ( (v13 & 0x400) != 0 )
  {
    return;
  }
  if ( a2 )
  {
    SURFREF::SURFREF((SURFREF *)v120, *((_QWORD *)a2 + 1), v8);
    if ( !DWMSPRITEREF::bValid((DWMSPRITEREF *)v120) )
    {
      goto LABEL_90;
    }
    v18 = 1;
    if ( v121[24] != 1 || (v121[15] & 1) != 0 )
    {
      goto LABEL_90;
    }
    v19 = *((_QWORD *)v8 + 750);
    v108 = 0LL;
    v116 = 0LL;
    v117 = 0LL;
    v115 = 0LL;
    SURFREF::SURFREF((SURFREF *)v118);
    SURFREF::SURFREF((SURFREF *)v122);
    v21 = *((_QWORD *)a1 + 316);
    v111 = 0LL;
    pso = (SURFOBJ *)((v21 + 24) & -(__int64)(v21 != 0));
    if ( *((_QWORD *)a2 + 2) || *((_QWORD *)a2 + 6) )
    {
      v24 = *((_QWORD *)a2 + 6);
      LOBYTE(v20) = 5;
      if ( v24 )
      {
        v25 = HmgShareLockCheck(v24, v20);
        v10 = 1;
      }
      else
      {
        v25 = HmgShareLockCheck(*((_QWORD *)a2 + 2), v20);
      }
      v119 = v25;
      if ( !DWMSPRITEREF::bValid((DWMSPRITEREF *)v118) )
      {
        goto LABEL_33;
      }
      if ( *(_DWORD *)(v22 + 60) != (int)v121[15] >> 1 || *(_DWORD *)(v22 + 56) < v121[14] )
      {
        goto LABEL_89;
      }
      v26 = *(struct PALETTE **)(v22 + 128);
      v111 = v26;
      if ( !v26 )
      {
        v27 = (HDEV)*((_QWORD *)a1 + 3);
        if ( v27 != a1 )
        {
          v26 = (struct PALETTE *)*((_QWORD *)v27 + 222);
          v111 = v26;
        }
      }
      LODWORD(xHot) = 1;
      if ( !(unsigned int)bIsCompatible((__int64)&v111, (__int64)v26, v22, (__int64)a1, xHot) )
      {
        goto LABEL_89;
      }
      inited = EXLATEOBJ::bInitXlateObj(
                 (Gre::Base *)&v115,
                 0LL,
                 0,
                 (__int64)v111,
                 *((_QWORD *)a1 + 222),
                 v19,
                 v19,
                 0,
                 0xFFFFFF,
                 0,
                 0);
      v22 = v119;
      if ( inited )
      {
        v23 = v119;
        v117 = v115;
        v108 = v119;
      }
      else
      {
LABEL_33:
        v23 = v108;
      }
    }
    else
    {
      v22 = v119;
      v23 = 0LL;
    }
    if ( *((_DWORD *)a2 + 11) )
    {
      if ( (*(_DWORD *)a2 & 0x400) != 0 )
      {
        if ( v9 )
        {
LABEL_46:
          v32 = *((_DWORD *)a2 + 8);
          v33 = *((_DWORD *)a2 + 10);
          if ( v32 > v33 )
          {
            goto LABEL_89;
          }
          v34 = *((_DWORD *)a2 + 9);
          if ( v34 > *((_DWORD *)a2 + 11) )
          {
            goto LABEL_89;
          }
          v125.bottom = *((_DWORD *)a2 + 11);
          v35 = *((_QWORD *)a2 + 3);
          *(_QWORD *)&v125.left = __PAIR64__(v34, v32);
          v125.right = v33;
          if ( v35 && *((_DWORD *)a1 + 519) > 3u )
          {
            LOBYTE(v22) = 5;
            v123 = HmgShareLockCheck(v35, v22);
          }
          if ( DWMSPRITEREF::bValid((DWMSPRITEREF *)v122) )
          {
            v37 = *((_DWORD *)a2 + 8);
            v38 = v36;
            v39 = *((_DWORD *)a2 + 9);
            v40 = *((_DWORD *)a2 + 10);
            v116 = v36;
            v41 = *((_DWORD *)a2 + 11);
            v124.bottom = v41;
            v124.left = v37;
            v124.top = v39;
            v124.right = v40;
            if ( v9 )
            {
              v124.left = v37 + 1;
              v124.top = v39 + 1;
              v124.right = v40 + 8;
              v124.bottom = v41 + 6;
            }
            v42 = *(_DWORD *)(v38 + 56);
            v43 = (RECTL *)&v112;
            v112 = 0LL;
            v44 = &v124;
            v113 = v42;
            v114 = *(_DWORD *)(v38 + 60);
          }
          else
          {
            v45 = DWMSPRITEREF::bValid((DWMSPRITEREF *)v118);
            v47 = v121[14];
            if ( v45 && v47 >= *(_DWORD *)(v46 + 56) )
            {
              v47 = *(_DWORD *)(v46 + 56);
            }
            if ( (unsigned int)Feature_3995323704__private_IsEnabledDeviceUsage()
              && DWMSPRITEREF::bValid((DWMSPRITEREF *)v118)
              && *(_DWORD *)(v119 + 56) > v121[14]
              && (unsigned int)dword_1C035A1B8 > 5
              && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
            {
              v107 = 0;
              v106 = 1;
              v112 = 0x1000000LL;
              v105 = 113329;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v48,
                byte_1C0323F9C,
                v49,
                v50,
                (__int64)&v105,
                (__int64)&v112,
                (__int64)&v106,
                (__int64)&v107);
            }
            v43 = &v124;
            v124.left = 0;
            v124.top = 0;
            v124.right = v47;
            v124.bottom = (int)v121[15] >> 1;
            v44 = &v125;
          }
          ERECTL::operator*=(&v44->left, (XLATEOBJ *)v43);
          v126 = 0LL;
          v51 = v9 != 0 ? 3 : 0;
          v52 = (*(_DWORD *)v12 & 0x400) == 0;
          LODWORD(v112) = v51;
          if ( !v52 )
          {
            goto LABEL_89;
          }
          v53 = 0;
          v54 = *((__int16 *)a2 + 3);
          v55 = v102[0];
          v56 = *((_DWORD *)a1 + 16);
          v57 = v110 & 0xC | 1;
          v58 = *((_DWORD *)a1 + 17);
          *((_DWORD *)a1 + 18) = *((__int16 *)a2 + 2);
          v59 = 0;
          v100 = 0;
          *((_DWORD *)a1 + 19) = v54;
          v106 = v56;
          v104 = v58;
          v105 = v57;
          v107 = 0;
          if ( v55 && a5 )
          {
            v60 = -1;
            if ( a5 < 0xFF )
            {
              v60 = a5;
            }
            v61 = v60;
            v62 = 16;
            v63 = 16 * v61;
            if ( v55 < 0x10 )
            {
              v62 = v55;
            }
            v64 = v62 & 0xF | v63;
            v59 = 1;
            v57 |= v64 << 8;
            v107 = 1;
            v105 = v57;
          }
          if ( v103[0] )
          {
            if ( (unsigned int)dword_1C035F0A0 <= 4 )
            {
LABEL_130:
              v87 = v110 & 0x40 | v57;
              if ( v116 )
              {
                v88 = *((__int16 *)a2 + 3) + v51;
                fl = v87 | 0x10;
                v89 = *((__int16 *)a2 + 2) + v51;
                v90 = (SURFOBJ *)(v116 + 24);
                v91 = 0LL;
                prcl = &v124;
                v92 = 0LL;
                y = v58;
                x = v56;
                yHot = v88;
                xHota = v89;
              }
              else
              {
                if ( v108 )
                {
                  v90 = (SURFOBJ *)(v108 + 24);
                }
                else
                {
                  v90 = 0LL;
                }
                fl = v87;
                v92 = (SURFOBJ *)((unsigned __int64)(v121 + 6) & -(__int64)(v121 != 0LL));
                prcl = &v125;
                y = v58;
                x = v56;
                yHot = *((__int16 *)a2 + 3);
                xHota = *((__int16 *)a2 + 2);
                v91 = (XLATEOBJ *)v117;
              }
              v71 = pso;
              EngSetPointerShape(pso, v92, v90, v91, xHota, yHot, x, y, prcl, fl);
              v70 = v100;
LABEL_84:
              if ( !v53 && (*(_DWORD *)v12 & 2) != 0 )
              {
                v72 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 363);
                if ( v72 )
                {
                  v72(v71, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                }
              }
              SETFLAG(v18, (volatile unsigned int *)a1 + 10, 4);
              SETFLAG(v53, v73, 2);
              SETFLAG(v107, v74, 0x100000);
              SETFLAG(v70, v75, 0x200000);
LABEL_89:
              SURFREF::~SURFREF((SURFREF *)v122);
              SURFREF::~SURFREF((SURFREF *)v118);
              EXLATEOBJ::~EXLATEOBJ(&v115);
LABEL_90:
              SURFREF::~SURFREF((SURFREF *)v120);
              return;
            }
            if ( !tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
            {
LABEL_129:
              v51 = v112;
              goto LABEL_130;
            }
            *(_QWORD *)v103 = "RequestedByInputStack";
            *(_QWORD *)v102 = "Software";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)&dword_1C035F0A0,
              (unsigned __int8 *)dword_1C0322B80,
              v85,
              v86,
              (void **)v102,
              (void **)v103);
LABEL_128:
            v58 = v104;
            v56 = v106;
            goto LABEL_129;
          }
          v65 = (__int64 (__fastcall *)(SURFOBJ *, unsigned __int64, __int64, Gre::Base *))*((_QWORD *)a1 + 362);
          if ( !v65 )
          {
            if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
            {
              goto LABEL_79;
            }
            v68 = "NoDriverEntryPoint";
LABEL_78:
            *(_QWORD *)v103 = v68;
            *(_QWORD *)v102 = "Software";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)&dword_1C035F0A0,
              (unsigned __int8 *)dword_1C0322B80,
              v66,
              v67,
              (void **)v102,
              (void **)v103);
LABEL_79:
            v69 = 0;
LABEL_80:
            v100 = v69;
            if ( !v18 )
            {
              v70 = v69;
              if ( (*(_DWORD *)v12 & 4) != 0 )
              {
                EngSetPointerShape(
                  (SURFOBJ *)((*((_QWORD *)a1 + 316) + 24LL) & -(__int64)(*((_QWORD *)a1 + 316) != 0LL)),
                  0LL,
                  0LL,
                  0LL,
                  0,
                  0,
                  0,
                  0,
                  0LL,
                  0);
              }
              v71 = pso;
              goto LABEL_84;
            }
            v57 = v105;
            goto LABEL_128;
          }
          if ( v59 && ((_DWORD)a1[524] & 0x200) == 0 )
          {
            if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
            {
              goto LABEL_79;
            }
            v68 = "MouseTrails";
            goto LABEL_78;
          }
          if ( v116 )
          {
            if ( ((_DWORD)a1[524] & 0x20) == 0 )
            {
              v69 = 0;
              goto LABEL_120;
            }
            v126 = v124;
            v76 = v65(pso, 0LL, v116 + 24, 0LL);
            if ( v76 == 3 )
            {
              v53 = 0;
              v77 = 1;
            }
            else
            {
              v53 = (v76 >> 1) & 1;
              v77 = (v76 & 2) == 0;
              if ( (v76 & 4) != 0 )
              {
                v101 = 1;
                goto LABEL_102;
              }
            }
            v101 = 0;
LABEL_102:
            v69 = v101;
            v18 = v77;
            goto LABEL_115;
          }
          v78 = v108;
          v126 = v125;
          if ( v108 )
          {
            v78 = v108 + 24;
          }
          v79 = pso;
          v80 = v65(pso, (unsigned __int64)(v121 + 6) & -(__int64)(v121 != 0LL), v78, v117);
          if ( v80 == 3 )
          {
            v81 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 363);
            if ( v81 )
            {
              v81(v79, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
            }
            LOBYTE(v80) = 1;
          }
          else if ( (v80 & 2) != 0 )
          {
            v53 = 1;
            goto LABEL_112;
          }
          v53 = 0;
LABEL_112:
          v69 = (v80 & 4) != 0;
          v18 = v53 ^ 1;
LABEL_115:
          if ( !v18 )
          {
            if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
            {
              goto LABEL_80;
            }
            *(_QWORD *)v103 = &unk_1C0324590;
            v84 = "Hardware";
            goto LABEL_123;
          }
LABEL_120:
          if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
          {
            goto LABEL_80;
          }
          *(_QWORD *)v103 = "IncompatibleFormat";
          v84 = "Software";
LABEL_123:
          *(_QWORD *)v102 = v84;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)&dword_1C035F0A0,
            (unsigned __int8 *)dword_1C0322B80,
            v82,
            v83,
            (void **)v102,
            (void **)v103);
          goto LABEL_80;
        }
      }
      else if ( !v9 )
      {
        goto LABEL_46;
      }
    }
    if ( v23 )
    {
      v29 = (struct _SURFOBJ *)(v23 + 24);
    }
    else
    {
      v29 = 0LL;
    }
    vProcessCursorShape(
      (Gre::Base *)(v121 + 6),
      v9,
      v10,
      (struct _SURFOBJ *)((unsigned __int64)(v121 + 6) & -(__int64)(v121 != 0LL)),
      v29,
      v111,
      (struct _RECTL *)a2 + 2,
      (HBITMAP *)a2 + 3);
    v30 = *(_DWORD *)a2;
    v22 = v119;
    if ( v9 )
    {
      v31 = v30 | 0x400;
    }
    else
    {
      v31 = v30 & 0xFFFFFBFF;
    }
    *(_DWORD *)a2 = v31;
    goto LABEL_46;
  }
  if ( (v13 & 4) != 0 )
  {
    EngSetPointerShape(
      (SURFOBJ *)((*((_QWORD *)a1 + 316) + 24LL) & -(__int64)(*((_QWORD *)a1 + 316) != 0LL)),
      0LL,
      0LL,
      0LL,
      0,
      0,
      0,
      0,
      0LL,
      0);
  }
  if ( (*(_DWORD *)v12 & 2) != 0 )
  {
    v14 = (void (__fastcall *)(__int64, __int64, __int64, _QWORD))*((_QWORD *)a1 + 363);
    if ( v14 )
    {
      v14((*((_QWORD *)a1 + 316) + 24LL) & -(__int64)(*((_QWORD *)a1 + 316) != 0LL), 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
    }
  }
  _m_prefetchw(v12);
  do
  {
    v15 = *(_DWORD *)v12;
  }
  while ( v15 != _InterlockedCompareExchange(
                   (volatile signed __int32 *)v12,
                   *(_DWORD *)v12 & 0xFFFFFFFD,
                   *(_DWORD *)v12) );
  _m_prefetchw(v12);
  do
  {
    v16 = *(_DWORD *)v12;
  }
  while ( v16 != _InterlockedCompareExchange(
                   (volatile signed __int32 *)v12,
                   *(_DWORD *)v12 & 0xFFFFFFFB,
                   *(_DWORD *)v12) );
  _m_prefetchw(v12);
  do
  {
    v17 = *(_DWORD *)v12;
  }
  while ( v17 != _InterlockedCompareExchange(
                   (volatile signed __int32 *)v12,
                   *(_DWORD *)v12 & 0xFFEFFFFF,
                   *(_DWORD *)v12) );
}
