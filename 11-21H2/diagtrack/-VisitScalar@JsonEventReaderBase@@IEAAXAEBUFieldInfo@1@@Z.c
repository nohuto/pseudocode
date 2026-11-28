/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A7400 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180047640 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x180049FC4 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180065A40 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18009B874 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18009C5D0 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18009D2C4 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180102290 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x18013324C (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18013C348 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     wcsnlen_0 @ 0x18017DA63 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18017DA6F (strnlen_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // eax
  const struct JsonEventReaderBase::FieldInfo *v3; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r12
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned int v13; // ebp
  _BYTE *v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rbp
  char *v17; // r9
  char *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  char *v23; // r14
  unsigned __int8 (__fastcall *v24)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int64); // rax
  unsigned int v25; // eax
  _BYTE *v26; // rcx
  __int64 v27; // rdx
  char *v28; // rbp
  char *v29; // r9
  char *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  __int64 v34; // rcx
  char *v35; // r14
  unsigned int *v36; // rbx
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // rdi
  __int64 v39; // r13
  void *v40; // rdx
  __int64 v41; // r15
  unsigned int v42; // ebp
  unsigned __int64 v43; // rcx
  __int64 v44; // r8
  SIZE_T v45; // rdi
  char *v46; // r9
  char *v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rdx
  _DWORD *v50; // rcx
  int v51; // eax
  unsigned __int64 v52; // r8
  __int64 v53; // rdi
  int v54; // edx
  __int64 v55; // rcx
  unsigned int v56; // edx
  unsigned __int8 *v57; // r14
  JsonBuilder *v58; // rbx
  SIZE_T v59; // r13
  unsigned __int64 v60; // r15
  UINT v61; // ecx
  void *v62; // rdx
  __int64 v63; // r12
  UINT v64; // r14d
  SIZE_T v65; // r8
  __int64 v66; // r14
  SIZE_T v67; // rbp
  char *v68; // r9
  char *v69; // rdx
  __int64 v70; // rcx
  UINT v71; // r9d
  __int64 v72; // rdx
  UINT *v73; // rcx
  int v74; // eax
  unsigned int v75; // eax
  unsigned __int64 v76; // r8
  unsigned __int64 v77; // rcx
  __int64 v78; // rdi
  bool v79; // cf
  bool v80; // zf
  __int64 v81; // rcx
  unsigned int v82; // edx
  const CHAR *v83; // r12
  const CHAR *v84; // rax
  unsigned __int16 v85; // ax
  UINT v86; // eax
  JsonBuilder *v87; // r14
  char *v88; // r13
  size_t v89; // rcx
  __int64 v90; // rax
  unsigned __int64 v91; // r13
  unsigned int v92; // edx
  unsigned int v93; // r8d
  void *v94; // r10
  unsigned int v95; // r15d
  size_t v96; // rdx
  _BYTE *v97; // r15
  size_t v98; // r9
  char *v99; // r11
  int v100; // ebp
  __int64 v101; // rcx
  __int64 v102; // rdx
  int v103; // eax
  _DWORD *v104; // rdx
  int v105; // eax
  DWORD LastError; // r9d
  char *v107; // rcx
  size_t v108; // rdx
  char *v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  char *v112; // r8
  const wchar_t *v113; // r9
  unsigned int NewCapacity; // eax
  char v115; // cl
  HANDLE ProcessHeap; // rax
  _BYTE *v117; // rax
  unsigned __int64 v118; // rdi
  void *v119; // rdx
  unsigned int v120; // ebp
  unsigned __int64 v121; // rcx
  __int64 v122; // r8
  char *v123; // r9
  char *v124; // r9
  __int64 v125; // rcx
  __int64 v126; // rdx
  _DWORD *v127; // rcx
  __int64 v128; // rcx
  char *v129; // rdi
  unsigned int *v130; // rbx
  unsigned __int64 v131; // r12
  unsigned __int64 v132; // r15
  __int64 v133; // r13
  void *v134; // rdx
  __int64 v135; // r14
  unsigned int v136; // ebp
  unsigned __int64 v137; // rcx
  __int64 v138; // r8
  SIZE_T v139; // rbp
  char *v140; // r9
  char *v141; // r9
  __int64 v142; // rcx
  __int64 v143; // rdx
  _DWORD *v144; // rcx
  unsigned int v145; // eax
  char v146; // cl
  HANDLE v147; // rax
  char *v148; // rax
  __int64 v149; // rcx
  char *v150; // r15
  unsigned int *v151; // rbx
  unsigned __int64 v152; // r13
  unsigned __int64 v153; // r14
  __int64 v154; // r12
  void *v155; // rdx
  __int64 v156; // rdi
  unsigned int v157; // ebp
  SIZE_T v158; // rcx
  __int64 v159; // r8
  SIZE_T v160; // rbp
  char *v161; // r9
  char *v162; // r9
  __int64 v163; // rcx
  __int64 v164; // rdx
  _DWORD *v165; // rcx
  unsigned __int64 v166; // r14
  unsigned int v167; // ebp
  __int64 v168; // rdx
  __int64 v169; // rcx
  _DWORD *v170; // rax
  _DWORD *v171; // rcx
  __int64 v172; // r8
  __int64 v173; // rcx
  const CHAR *v174; // rdx
  __int64 v175; // rax
  unsigned int v176; // edi
  unsigned int v177; // ecx
  const struct _SID *v178; // rax
  __int64 v179; // rax
  unsigned __int16 *v180; // rdx
  char *v181; // r9
  unsigned int v182; // ecx
  __int64 v183; // r8
  unsigned int v184; // edi
  const unsigned __int8 *v185; // rax
  const unsigned __int8 *v186; // rax
  __int64 v187; // rax
  const unsigned __int8 *v188; // rax
  const unsigned __int8 *v189; // rax
  const unsigned __int8 *v190; // rax
  unsigned int v191; // edi
  const unsigned __int8 *v192; // rax
  unsigned int v193; // edi
  const unsigned __int8 *v194; // rax
  const unsigned __int8 *v195; // rax
  const unsigned __int8 *v196; // rax
  __int64 v197; // rax
  __int64 v198; // rax
  char *v199; // r8
  __int64 v200; // rax
  int lpWideCharStr; // [rsp+20h] [rbp-C8h]
  unsigned int lpWideCharStra; // [rsp+20h] [rbp-C8h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-A8h]
  SIZE_T dwBytesa; // [rsp+40h] [rbp-A8h]
  SIZE_T dwBytesb; // [rsp+40h] [rbp-A8h]
  __int64 dwBytesc; // [rsp+40h] [rbp-A8h]
  SIZE_T dwBytesd; // [rsp+40h] [rbp-A8h]
  SIZE_T dwBytese; // [rsp+40h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+48h] [rbp-A0h] BYREF
  UINT CodePage[2]; // [rsp+58h] [rbp-90h]
  void *Src; // [rsp+60h] [rbp-88h]
  char *v212; // [rsp+68h] [rbp-80h]
  size_t Size; // [rsp+70h] [rbp-78h]
  int v214; // [rsp+78h] [rbp-70h]
  _BYTE v215[32]; // [rsp+80h] [rbp-68h] BYREF

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  switch ( v2 )
  {
    case 0x14u:
    case 8u:
      v22 = *((unsigned int *)this + 15);
      v23 = (char *)a2 + 16;
      v12 = *((_QWORD *)this + 8);
      if ( (unsigned int)v22 < 4 )
      {
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = v12 + v22;
        (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          4);
        return;
      }
      *((_QWORD *)this + 8) = v12 + 4;
      *((_DWORD *)this + 15) = v22 - 4;
      if ( v12 )
      {
        v24 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int64))(*(_QWORD *)this + 56LL);
        if ( *((_WORD *)a2 + 23) == 23 )
        {
          if ( v24(this, a2, 4LL, v12) )
          {
            v74 = swprintf_s<16>(
                    v215,
                    L"%u.%u.%u.%u",
                    *(unsigned __int8 *)v12,
                    *(unsigned __int8 *)(v12 + 1),
                    *(unsigned __int8 *)(v12 + 2),
                    *(unsigned __int8 *)(v12 + 3));
            JsonBuilder::AddValue(*((_QWORD *)this + 5), (int)lpMem, 0, (int)v3, (__int64)v23, 245, 2 * v74, v215);
          }
          return;
        }
        if ( !v24(this, a2, 4LL, v12) )
          return;
        v7 = *((_QWORD *)this + 5);
        if ( *(_QWORD *)v3 != v7 )
          __int2c();
        if ( !*(_DWORD *)(v7 + 8) )
        {
          JsonInternal::PodVector<unsigned int>::reserve(v7, 5LL);
          *(_DWORD *)(v7 + 8) = 5;
          v170 = *(_DWORD **)v7;
          v170[1] &= 0xFF000000;
          *((_BYTE *)v170 + 7) = -1;
          *v170 = 0;
          v170[2] = 3;
          v171 = *(_DWORD **)v7;
          LODWORD(v170) = **(_DWORD **)v7;
          v171[4] &= 0xFF000000;
          *((_BYTE *)v171 + 19) = -3;
          v171[3] = (_DWORD)v170;
          *v171 = 3;
        }
        v10 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
          __int2c();
        v6 = *((_QWORD *)v3 + 3);
        if ( v6 > 0xFFFFFF )
          goto LABEL_282;
        v8 = *(unsigned int *)(v7 + 8);
        Size = 2LL * (unsigned int)v6;
        v9 = (unsigned int)v8 + (unsigned int)((Size + 15) >> 2);
        v25 = v9 + 1;
        LODWORD(v212) = v9 + 1;
        if ( (int)v9 + 1 <= (unsigned int)v8 )
          goto LABEL_170;
        v26 = (_BYTE *)v10;
        *(_QWORD *)CodePage = v10;
        if ( *(_DWORD *)(v7 + 12) < v25 )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v25);
          v115 = *(_BYTE *)(v7 + 16);
          LODWORD(Src) = NewCapacity;
          dwBytesc = 4LL * NewCapacity;
          lpMem[0] = *(LPVOID *)v7;
          CodePage[0] = v115 != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( lpMem[0] )
            v117 = HeapReAlloc(ProcessHeap, CodePage[0], lpMem[0], dwBytesc);
          else
            v117 = HeapAlloc(ProcessHeap, CodePage[0], dwBytesc);
          *(_QWORD *)CodePage = v117;
          v26 = v117;
          if ( !v117 )
          {
LABEL_241:
            std::_Xbad_alloc();
            __debugbreak();
LABEL_242:
            if ( v10 < (unsigned __int64)v123 && (unsigned __int64)v123 < v122 + v10 )
              v123 += v12 - v10;
LABEL_123:
            memcpy_0((void *)(v122 + 12 + v121), v123, (size_t)v119);
            v124 = (char *)lpMem[0];
            *(_DWORD *)((char *)lpMem[0] + dwBytesc + 8) = 8;
            if ( v10 != v12 && v10 < v6 && v6 < (unsigned __int64)&v124[v10] )
              v6 = v12 + v6 - v10;
            *(_QWORD *)(*(_QWORD *)v7 + 4 * v9) = *(_QWORD *)v6;
            v125 = *((unsigned int *)v3 + 2);
            v126 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v125 + 8);
            *(_DWORD *)(*(_QWORD *)v7 + 4 * v125 + 8) = v8;
            v127 = (_DWORD *)(*(_QWORD *)v7 + 4 * v126);
            *(_DWORD *)&v124[*(_QWORD *)v7] = *v127;
            *v127 = v8;
            return;
          }
          *(_QWORD *)v7 = v117;
          *(_DWORD *)(v7 + 12) = (_DWORD)Src;
          v25 = (unsigned int)v212;
        }
        *(_DWORD *)(v7 + 8) = v25;
        v27 = 4 * v8;
        *(_DWORD *)&v26[v27 + 4] &= 0xFF000000;
        *(_DWORD *)&v26[v27 + 4] |= v6 & 0xFFFFFF;
        v26[v27 + 7] = -10;
        *(_DWORD *)&v26[v27] = 0;
        v28 = *(char **)v7;
        v29 = (char *)*((_QWORD *)v3 + 2);
        lpMem[0] = (LPVOID)(4 * v8);
        if ( (char *)v10 != v28 && v10 < (unsigned __int64)v29 && (unsigned __int64)v29 < v27 + v10 )
          v29 = &v28[(_QWORD)v29 - v10];
        memcpy_0(&v26[v27 + 12], v29, Size);
        v30 = (char *)lpMem[0];
        *(_DWORD *)((char *)lpMem[0] + *(_QWORD *)CodePage + 8) = 4;
        if ( (char *)v10 != v28 && v10 < v12 && v12 < (unsigned __int64)&v30[v10] )
          v12 += (unsigned __int64)&v28[-v10];
        *(_DWORD *)(*(_QWORD *)v7 + 4 * v9) = *(_DWORD *)v12;
        v31 = *((unsigned int *)v3 + 2);
        v32 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v31 + 8);
        *(_DWORD *)(*(_QWORD *)v7 + 4 * v31 + 8) = v8;
        v33 = (_DWORD *)(*(_QWORD *)v7 + 4 * v32);
        *(_DWORD *)&v30[*(_QWORD *)v7] = *v33;
        *v33 = v8;
      }
      break;
    case 4u:
      v34 = *((unsigned int *)this + 15);
      v35 = (char *)*((_QWORD *)this + 8);
      if ( !(_DWORD)v34 )
      {
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = &v35[v34];
        (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          1);
        return;
      }
      *((_QWORD *)this + 8) = v35 + 1;
      *((_DWORD *)this + 15) = v34 - 1;
      if ( v35 )
      {
        if ( *((_WORD *)a2 + 23) == 1 )
        {
          JsonEventReaderBase::AddValueAnsi(this, a2, 1u, v35);
          return;
        }
        if ( *((_WORD *)a2 + 23) == 13 )
        {
          v172 = 246LL;
          if ( (*((_BYTE *)this + 33) & 4) == 0 )
            v172 = 249LL;
          JsonEventReaderBase::AddValueRaw(this, a2, v172, 1LL, v35);
          return;
        }
        if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                this,
                a2,
                1LL,
                v35) )
          return;
        v36 = (unsigned int *)*((_QWORD *)this + 5);
        if ( *(unsigned int **)v3 != v36 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)v36);
        v37 = *(_QWORD *)v36;
        if ( *(_BYTE *)(*(_QWORD *)v36 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
          __int2c();
        v38 = *((_QWORD *)v3 + 3);
        if ( v38 <= 0xFFFFFF )
        {
          v39 = v36[2];
          v40 = (void *)(2LL * (unsigned int)v38);
          lpMem[0] = v40;
          v41 = (unsigned int)v39 + (unsigned int)(((unsigned __int64)v40 + 15) >> 2);
          v42 = v41 + 1;
          if ( (int)v41 + 1 > (unsigned int)v39 )
          {
            v43 = v37;
            dwBytes = v37;
            if ( v36[3] < v42 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v36, v42);
              v43 = *(_QWORD *)v36;
              v40 = lpMem[0];
              dwBytes = *(_QWORD *)v36;
            }
            v36[2] = v42;
            v44 = 4 * v39;
            *(_DWORD *)(v43 + v44 + 4) &= 0xFF000000;
            *(_DWORD *)(v43 + v44 + 4) |= v38 & 0xFFFFFF;
            *(_BYTE *)(v43 + v44 + 7) = -10;
            *(_DWORD *)(v43 + v44) = 0;
            v45 = *(_QWORD *)v36;
            v46 = (char *)*((_QWORD *)v3 + 2);
            lpMem[0] = (LPVOID)(4 * v39);
            if ( v37 != v45 && v37 < (unsigned __int64)v46 && (unsigned __int64)v46 < v37 + v44 )
              v46 += v45 - v37;
            memcpy_0((void *)(v44 + 12 + v43), v46, (size_t)v40);
            v47 = (char *)lpMem[0];
            *(_DWORD *)((char *)lpMem[0] + dwBytes + 8) = 1;
            if ( v37 != v45 && v37 < (unsigned __int64)v35 && v35 < &v47[v37] )
              v35 += v45 - v37;
            *(_BYTE *)(*(_QWORD *)v36 + 4 * v41) = *v35;
            v48 = *((unsigned int *)v3 + 2);
            v49 = *(unsigned int *)(*(_QWORD *)v36 + 4 * v48 + 8);
            *(_DWORD *)(*(_QWORD *)v36 + 4 * v48 + 8) = v39;
            v50 = (_DWORD *)(*(_QWORD *)v36 + 4 * v49);
            *(_DWORD *)&v47[*(_QWORD *)v36] = *v50;
            *v50 = v39;
            return;
          }
          goto LABEL_170;
        }
        goto LABEL_282;
      }
      break;
    case 1u:
      if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
      {
        v53 = 2 * (unsigned int)*((unsigned __int16 *)a2 + 25);
        v57 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(
                                   this,
                                   a2,
                                   2 * (unsigned int)*((unsigned __int16 *)a2 + 25));
        Src = v57;
      }
      else
      {
        v51 = wcsnlen_0(*((const wchar_t **)this + 8), (unsigned __int64)*((unsigned int *)this + 15) >> 1);
        v52 = *((unsigned int *)this + 15);
        v53 = (unsigned int)(2 * v51);
        v54 = 2;
        v55 = *((_QWORD *)this + 8);
        if ( v53 + 2 > v52 )
          v54 = 0;
        v56 = v53 + v54;
        if ( (unsigned int)v52 < v56 )
        {
          Src = 0LL;
          *((_QWORD *)this + 8) = v55 + v52;
          v198 = *(_QWORD *)this;
          v57 = 0LL;
          *((_QWORD *)this + 7) = 13LL;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v198 + 8))(
            this,
            v3,
            (__int64)v3 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            v56);
        }
        else
        {
          v57 = (unsigned __int8 *)*((_QWORD *)this + 8);
          Src = v57;
          *((_QWORD *)this + 8) = v55 + v56;
          *((_DWORD *)this + 15) = v52 - v56;
        }
      }
      if ( !v57
        || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, unsigned __int8 *))(*(_QWORD *)this + 56LL))(
              this,
              v3,
              (unsigned int)v53,
              v57) )
      {
        return;
      }
      v58 = (JsonBuilder *)*((_QWORD *)this + 5);
      if ( *(JsonBuilder **)v3 != v58 )
        __int2c();
      JsonBuilder::EnsureRootExists(v58);
      v59 = *(_QWORD *)v58;
      if ( *(_BYTE *)(*(_QWORD *)v58 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
        __int2c();
      v60 = *((_QWORD *)v3 + 3);
      if ( v60 <= 0xFFFFFF )
      {
        if ( (unsigned int)v53 > 0xF0000000 )
LABEL_298:
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v61 = *((_DWORD *)v58 + 2);
        CodePage[0] = v61;
        v62 = (void *)(2LL * (unsigned int)v60);
        lpMem[0] = v62;
        v63 = v61 + (unsigned int)(((unsigned __int64)v62 + 15) >> 2);
        Size = (unsigned int)v53;
        v64 = v63 + ((unsigned __int64)(v53 + 3) >> 2);
        if ( v64 > v61 )
        {
          v65 = v59;
          dwBytesa = v59;
          if ( *((_DWORD *)v58 + 3) < v64 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v58, v64);
            v65 = *(_QWORD *)v58;
            v61 = CodePage[0];
            v62 = lpMem[0];
            dwBytesa = *(_QWORD *)v58;
          }
          *((_DWORD *)v58 + 2) = v64;
          *(_DWORD *)(v65 + 4LL * v61 + 4) &= 0xFF000000;
          v66 = 4LL * v61;
          *(_DWORD *)(v65 + v66 + 4) |= v60 & 0xFFFFFF;
          *(_BYTE *)(v65 + v66 + 7) = -11;
          *(_DWORD *)(v65 + v66) = 0;
          v67 = *(_QWORD *)v58;
          v68 = (char *)*((_QWORD *)v3 + 2);
          if ( v59 != *(_QWORD *)v58 && v59 < (unsigned __int64)v68 && (unsigned __int64)v68 < v66 + v59 )
            v68 += v67 - v59;
          memcpy_0((void *)(v66 + v65 + 12), v68, (size_t)v62);
          v69 = (char *)Src;
          *(_DWORD *)(dwBytesa + v66 + 8) = v53;
          if ( v59 != v67 && v59 < (unsigned __int64)v69 && (unsigned __int64)v69 < v66 + v59 )
            v69 += v67 - v59;
          memcpy_0((void *)(*(_QWORD *)v58 + 4 * v63), v69, Size);
          v70 = *((unsigned int *)v3 + 2);
          v71 = CodePage[0];
          v72 = *(unsigned int *)(*(_QWORD *)v58 + 4 * v70 + 8);
          *(_DWORD *)(*(_QWORD *)v58 + 4 * v70 + 8) = CodePage[0];
          v73 = (UINT *)(*(_QWORD *)v58 + 4 * v72);
          *(_DWORD *)(v66 + *(_QWORD *)v58) = *v73;
          *v73 = v71;
          return;
        }
LABEL_170:
        std::_Xlength_error("JsonBuilder - too much data");
      }
LABEL_282:
      std::_Xlength_error("JsonBuilder - cchName too large");
    case 0x12Cu:
LABEL_190:
      v179 = *((unsigned int *)this + 15);
      v180 = (unsigned __int16 *)*((_QWORD *)this + 8);
      if ( (unsigned int)v179 < 2 )
      {
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = (char *)v180 + v179;
        v111 = *(_QWORD *)this;
        v113 = L"[ERROR:ConsumePayload(%u)]";
        lpWideCharStr = 2;
        v112 = (char *)v3 + 16;
        goto LABEL_293;
      }
      v181 = (char *)(v180 + 1);
      *((_QWORD *)this + 8) = v180 + 1;
      v182 = v179 - 2;
      *((_DWORD *)this + 15) = v179 - 2;
      if ( v180 )
      {
        v183 = *v180;
        if ( v182 < (unsigned int)v183 )
        {
          *((_QWORD *)this + 7) = 13LL;
          *((_QWORD *)this + 8) = &v181[v182];
          v111 = *(_QWORD *)this;
          lpWideCharStr = v183;
          v113 = L"[ERROR:ConsumePayload(%u)]";
          v112 = (char *)v3 + 16;
          goto LABEL_293;
        }
        *((_QWORD *)this + 8) = &v181[v183];
        *((_DWORD *)this + 15) = v182 - v183;
        if ( v180 != (unsigned __int16 *)-2LL )
          JsonEventReaderBase::AddValueWide(this, v3, v183, v181);
      }
      return;
    default:
      if ( v2 > 0x12C )
      {
        switch ( *((_WORD *)a2 + 22) )
        {
          case 0x12D:
LABEL_254:
            v190 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
            if ( v190 )
            {
              v191 = *(unsigned __int16 *)v190;
              goto LABEL_256;
            }
            break;
          case 0x12E:
            v195 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
            if ( v195 )
            {
              v193 = (unsigned __int16)__ROR2__(*(_WORD *)v195, 8);
              v194 = JsonEventReaderBase::ConsumePayload(this, v3, v193);
              if ( v194 )
                goto LABEL_272;
            }
            break;
          case 0x12F:
            v196 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
            if ( v196 )
            {
              v191 = (unsigned __int16)__ROR2__(*(_WORD *)v196, 8);
LABEL_256:
              v192 = JsonEventReaderBase::ConsumePayload(this, v3, v191);
              if ( v192 )
                goto LABEL_257;
            }
            break;
          case 0x130:
            v193 = *((_DWORD *)this + 15);
            v194 = JsonEventReaderBase::ConsumePayload(this, a2, v193);
LABEL_272:
            JsonEventReaderBase::AddValueWide(this, v3, v193, v194);
            break;
          case 0x131:
            v191 = *((_DWORD *)this + 15);
            v192 = JsonEventReaderBase::ConsumePayload(this, a2, v191);
LABEL_257:
            JsonEventReaderBase::AddValueAnsi(this, v3, v191, v192);
            break;
          case 0x132:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF5u, 2u);
            break;
          case 0x133:
            v188 = JsonEventReaderBase::ConsumePayload(this, a2, 1u);
            if ( v188 )
              JsonEventReaderBase::AddValueAnsi(this, v3, 1u, v188);
            break;
          case 0x134:
LABEL_270:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
              (__int64)this,
              (__int64)a2,
              (*((_WORD *)a2 + 23) == 9) + 246,
              *((unsigned __int8 *)this + 34));
            break;
          default:
LABEL_280:
            v197 = *(_QWORD *)this;
            *((_DWORD *)this + 14) = 1630;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v197 + 8))(
              this,
              a2,
              (char *)a2 + 16,
              L"[ERROR:InType=%u]",
              *((unsigned __int16 *)a2 + 22));
            break;
        }
        return;
      }
      switch ( *((_WORD *)a2 + 22) )
      {
        case 0:
          JsonEventReaderBase::AddValueRaw(this, a2, 252LL, 0LL, 0LL);
          return;
        case 2:
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          {
            v78 = *((unsigned __int16 *)a2 + 25);
            v173 = *((unsigned int *)this + 15);
            v174 = (const CHAR *)*((_QWORD *)this + 8);
            if ( (unsigned int)v173 >= (unsigned int)v78 )
            {
              v84 = &v174[v78];
              *((_DWORD *)this + 15) = v173 - v78;
              v83 = v174;
              goto LABEL_78;
            }
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = &v174[v173];
            v199 = (char *)v3 + 16;
            v200 = *(_QWORD *)this;
            v83 = 0LL;
            lpWideCharStra = v78;
          }
          else
          {
            v75 = strnlen_0(*((const char **)this + 8), *((unsigned int *)this + 15));
            v76 = *((unsigned int *)this + 15);
            v77 = v75 + 1LL;
            LODWORD(v78) = v75;
            v79 = v77 < v76;
            v80 = v77 == v76;
            v81 = *((_QWORD *)this + 8);
            v82 = v75 + (v79 || v80);
            if ( (unsigned int)v76 >= v82 )
            {
              v83 = (const CHAR *)*((_QWORD *)this + 8);
              v84 = (const CHAR *)(v81 + v82);
              *((_DWORD *)this + 15) = v76 - v82;
LABEL_78:
              *((_QWORD *)this + 8) = v84;
              goto LABEL_79;
            }
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = v76 + v81;
            v199 = (char *)v3 + 16;
            v200 = *(_QWORD *)this;
            v83 = 0LL;
            lpWideCharStra = v82;
          }
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v200 + 8))(
            this,
            v3,
            v199,
            L"[ERROR:ConsumePayload(%u)]",
            lpWideCharStra);
LABEL_79:
          if ( !v83
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const CHAR *))(*(_QWORD *)this + 56LL))(
                  this,
                  v3,
                  (unsigned int)v78,
                  v83) )
          {
            return;
          }
          v85 = *((_WORD *)v3 + 23);
          if ( v85 == 28 || v85 > 0x21u && v85 <= 0x23u )
            v86 = 65001;
          else
            v86 = 0;
          v87 = (JsonBuilder *)*((_QWORD *)this + 5);
          v88 = (char *)v3 + 16;
          CodePage[0] = v86;
          if ( !(_DWORD)v78 )
          {
            JsonBuilder::AddValue((int)v87, (int)lpMem, 0, (int)v3, (__int64)v3 + 16, 245, 0, 0LL);
            return;
          }
          if ( (unsigned int)v78 > 0x7FFFFFFF )
          {
            LastError = 534;
            goto LABEL_106;
          }
          LODWORD(Src) = MultiByteToWideChar(v86, 0, v83, v78, 0LL, 0);
          if ( !(_DWORD)Src )
          {
            LastError = GetLastError();
LABEL_105:
            if ( LastError )
            {
LABEL_106:
              v111 = *(_QWORD *)this;
              *((_DWORD *)this + 14) = LastError;
              lpWideCharStr = LastError;
              v112 = v88;
              v113 = L"[ERROR:MB2WC=%u]";
LABEL_293:
              a2 = v3;
              goto LABEL_284;
            }
            return;
          }
          if ( *(JsonBuilder **)v3 != v87 )
            __int2c();
          JsonBuilder::EnsureRootExists(v87);
          v89 = *(_QWORD *)v87;
          v90 = *((unsigned int *)v3 + 2);
          Size = v89;
          if ( *(_BYTE *)(v89 + 4 * v90 + 7) < 0xFEu )
            __int2c();
          v91 = *((_QWORD *)v3 + 3);
          v92 = 2 * (_DWORD)Src;
          LODWORD(v212) = 2 * (_DWORD)Src;
          if ( v91 > 0xFFFFFF )
            goto LABEL_282;
          if ( v92 > 0xF0000000 )
            goto LABEL_298;
          v93 = *((_DWORD *)v87 + 2);
          v214 = v93;
          v94 = (void *)(2LL * (unsigned int)v91);
          lpMem[0] = v94;
          v95 = v93 + (((unsigned __int64)v94 + 15) >> 2) + (((unsigned __int64)v92 + 3) >> 2);
          if ( v95 > v93 )
          {
            v96 = v89;
            dwBytesb = v89;
            if ( *((_DWORD *)v87 + 3) < v95 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v87, v95);
              v96 = *(_QWORD *)v87;
              v89 = Size;
              v93 = v214;
              v94 = lpMem[0];
              dwBytesb = *(_QWORD *)v87;
            }
            *((_DWORD *)v87 + 2) = v95;
            v97 = (_BYTE *)(4LL * v93);
            *(_DWORD *)&v97[v96 + 4] &= 0xFF000000;
            *(_DWORD *)&v97[v96 + 4] |= v91 & 0xFFFFFF;
            v88 = (char *)v3 + 16;
            v97[v96 + 7] = -11;
            *(_DWORD *)&v97[v96] = 0;
            v98 = *(_QWORD *)v87;
            v99 = (char *)*((_QWORD *)v3 + 2);
            lpMem[0] = v97;
            if ( v89 != v98 && v89 < (unsigned __int64)v99 && v99 < &v97[v89] )
              v99 += v98 - v89;
            memcpy_0(&v97[v96 + 12], v99, (size_t)v94);
            v100 = v214;
            *(_DWORD *)&v97[dwBytesb + 8] = (_DWORD)v212;
            v101 = *((unsigned int *)v3 + 2);
            v102 = *(unsigned int *)(*(_QWORD *)v87 + 4 * v101 + 8);
            *(_DWORD *)(*(_QWORD *)v87 + 4 * v101 + 8) = v100;
            v103 = *(_DWORD *)(*(_QWORD *)v87 + 4 * v102);
            LODWORD(v101) = CodePage[0];
            v104 = (_DWORD *)(*(_QWORD *)v87 + 4 * v102);
            *(_DWORD *)&v97[*(_QWORD *)v87] = v103;
            *v104 = v100;
            v105 = MultiByteToWideChar(
                     v101,
                     0,
                     v83,
                     v78,
                     (LPWSTR)&v97[4
                                * ((2 * (unsigned __int64)(*(_DWORD *)&v97[*(_QWORD *)v87 + 4] & 0xFFFFFF) + 15) >> 2)
                                + *(_QWORD *)v87],
                     (int)Src);
            if ( v105 == (_DWORD)Src )
              return;
            if ( v105 )
              LastError = 13;
            else
              LastError = GetLastError();
            if ( !v100 )
              __int2c();
            v107 = (char *)lpMem[0];
            *((_BYTE *)lpMem[0] + *(_QWORD *)v87 + 7) = -3;
            v108 = *(_QWORD *)v87;
            v109 = &v107[*(_QWORD *)v87];
            do
            {
              v110 = *(unsigned int *)v109;
              v80 = *(_BYTE *)(v108 + 4 * v110 + 7) == 0xFD;
              v109 = (char *)(v108 + 4 * v110);
            }
            while ( v80 );
            goto LABEL_105;
          }
          break;
        case 3:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF7u, 1u);
          return;
        case 5:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF7u, 2u);
          return;
        case 6:
          v168 = *((unsigned int *)this + 15);
          v169 = *((_QWORD *)this + 8);
          if ( (unsigned int)v168 < 2 )
          {
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = v169 + v168;
            v112 = (char *)v3 + 16;
            v111 = *(_QWORD *)this;
            v113 = L"[ERROR:ConsumePayload(%u)]";
            lpWideCharStr = 2;
            goto LABEL_293;
          }
          *((_QWORD *)this + 8) = v169 + 2;
          *((_DWORD *)this + 15) = v168 - 2;
          if ( v169 )
            JsonEventReaderBase::AddValueRaw(this, v3, (unsigned int)(*((_WORD *)v3 + 23) != 1) + 245, 2LL, v169);
          return;
        case 7:
          v149 = *((unsigned int *)this + 15);
          v150 = (char *)*((_QWORD *)this + 8);
          if ( (unsigned int)v149 < 4 )
            goto LABEL_287;
          *((_QWORD *)this + 8) = v150 + 4;
          *((_DWORD *)this + 15) = v149 - 4;
          if ( !v150
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                  this,
                  a2,
                  4LL,
                  v150) )
          {
            return;
          }
          v151 = (unsigned int *)*((_QWORD *)this + 5);
          if ( *(unsigned int **)v3 != v151 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v151);
          v152 = *(_QWORD *)v151;
          if ( *(_BYTE *)(*(_QWORD *)v151 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
            __int2c();
          v166 = *((_QWORD *)v3 + 3);
          if ( v166 > 0xFFFFFF )
            goto LABEL_282;
          v154 = v151[2];
          v155 = (void *)(2LL * (unsigned int)v166);
          lpMem[0] = v155;
          v156 = (unsigned int)v154 + (unsigned int)(((unsigned __int64)v155 + 15) >> 2);
          v167 = v156 + 1;
          if ( (int)v156 + 1 <= (unsigned int)v154 )
            goto LABEL_170;
          v158 = v152;
          dwBytese = v152;
          if ( v151[3] < v167 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v151, v167);
            v158 = *(_QWORD *)v151;
            v155 = lpMem[0];
            dwBytese = *(_QWORD *)v151;
          }
          v151[2] = v167;
          v159 = 4 * v154;
          *(_DWORD *)(v159 + v158 + 4) &= 0xFF000000;
          *(_DWORD *)(v159 + v158) = 0;
          *(_DWORD *)(v159 + v158 + 4) |= v166 & 0xFFFFFF;
          *(_BYTE *)(v159 + v158 + 7) = -9;
          v160 = *(_QWORD *)v151;
          v161 = (char *)*((_QWORD *)v3 + 2);
          lpMem[0] = (LPVOID)(4 * v154);
          if ( v152 != v160 && v152 < (unsigned __int64)v161 && (unsigned __int64)v161 < v159 + v152 )
            v161 += v160 - v152;
          goto LABEL_155;
        case 9:
          v5 = *((unsigned int *)this + 15);
          v6 = *((_QWORD *)this + 8);
          if ( (unsigned int)v5 < 8 )
            goto LABEL_283;
          *((_QWORD *)this + 8) = v6 + 8;
          *((_DWORD *)this + 15) = v5 - 8;
          if ( !v6
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int64))(*(_QWORD *)this + 56LL))(
                  this,
                  a2,
                  8LL,
                  v6) )
          {
            return;
          }
          v7 = *((_QWORD *)this + 5);
          if ( *(_QWORD *)v3 != v7 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v7);
          v10 = *(_QWORD *)v7;
          if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
            __int2c();
          v118 = *((_QWORD *)v3 + 3);
          if ( v118 > 0xFFFFFF )
            goto LABEL_282;
          v8 = *(unsigned int *)(v7 + 8);
          v119 = (void *)(2LL * (unsigned int)v118);
          lpMem[0] = v119;
          v9 = (unsigned int)v8 + (unsigned int)(((unsigned __int64)v119 + 15) >> 2);
          v120 = v9 + 2;
          if ( (int)v9 + 2 <= (unsigned int)v8 )
            goto LABEL_170;
          v121 = v10;
          dwBytesc = v10;
          if ( *(_DWORD *)(v7 + 12) < v120 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v7, v120);
            v121 = *(_QWORD *)v7;
            v119 = lpMem[0];
            dwBytesc = *(_QWORD *)v7;
          }
          *(_DWORD *)(v7 + 8) = v120;
          v122 = 4 * v8;
          *(_DWORD *)(v122 + v121 + 4) &= 0xFF000000;
          *(_DWORD *)(v122 + v121 + 4) |= v118 & 0xFFFFFF;
          *(_BYTE *)(v122 + v121 + 7) = -9;
          *(_DWORD *)(v122 + v121) = 0;
          v12 = *(_QWORD *)v7;
          v123 = (char *)*((_QWORD *)v3 + 2);
          lpMem[0] = (LPVOID)(4 * v8);
          if ( v10 == v12 )
            goto LABEL_123;
          goto LABEL_242;
        case 0xA:
        case 0x15:
          v5 = *((unsigned int *)this + 15);
          v6 = *((_QWORD *)this + 8);
          if ( (unsigned int)v5 < 8 )
          {
LABEL_283:
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = v6 + v5;
            v112 = (char *)a2 + 16;
            v111 = *(_QWORD *)this;
            lpWideCharStr = 8;
            v113 = L"[ERROR:ConsumePayload(%u)]";
LABEL_284:
            (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(v111 + 8))(
              this,
              a2,
              v112,
              v113,
              lpWideCharStr);
            return;
          }
          *((_QWORD *)this + 8) = v6 + 8;
          *((_DWORD *)this + 15) = v5 - 8;
          if ( !v6
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int64))(*(_QWORD *)this + 56LL))(
                  this,
                  a2,
                  8LL,
                  v6) )
          {
            return;
          }
          v7 = *((_QWORD *)this + 5);
          if ( *(_QWORD *)v3 != v7 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v7);
          v8 = *(_QWORD *)v7;
          if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
            __int2c();
          v9 = *((_QWORD *)v3 + 3);
          if ( v9 > 0xFFFFFF )
            goto LABEL_282;
          v10 = *(unsigned int *)(v7 + 8);
          v11 = 2LL * (unsigned int)v9;
          Size = v11;
          v12 = (unsigned int)v10 + (unsigned int)((unsigned __int64)(v11 + 15) >> 2);
          v13 = v12 + 2;
          if ( (int)v12 + 2 <= (unsigned int)v10 )
            goto LABEL_170;
          v14 = (_BYTE *)v8;
          v212 = (char *)v8;
          if ( *(_DWORD *)(v7 + 12) >= v13 )
            goto LABEL_18;
          v145 = JsonInternal::PodVectorBase::GetNewCapacity(v13);
          v146 = *(_BYTE *)(v7 + 16);
          LODWORD(Src) = v145;
          dwBytesc = 4LL * v145;
          lpMem[0] = *(LPVOID *)v7;
          CodePage[0] = v146 != 0 ? 8 : 0;
          v147 = GetProcessHeap();
          if ( lpMem[0] )
            v148 = (char *)HeapReAlloc(v147, CodePage[0], lpMem[0], dwBytesc);
          else
            v148 = (char *)HeapAlloc(v147, CodePage[0], dwBytesc);
          v212 = v148;
          v14 = v148;
          if ( !v148 )
            goto LABEL_241;
          v11 = Size;
          *(_QWORD *)v7 = v148;
          *(_DWORD *)(v7 + 12) = (_DWORD)Src;
LABEL_18:
          *(_DWORD *)(v7 + 8) = v13;
          v15 = 4 * v10;
          *(_DWORD *)&v14[v15 + 4] &= 0xFF000000;
          *(_DWORD *)&v14[v15] = 0;
          *(_DWORD *)&v14[v15 + 4] |= v9 & 0xFFFFFF;
          v14[v15 + 7] = -10;
          v16 = *(_QWORD *)v7;
          v17 = (char *)*((_QWORD *)v3 + 2);
          lpMem[0] = (LPVOID)(4 * v10);
          if ( v8 != v16 && v8 < (unsigned __int64)v17 && (unsigned __int64)v17 < v15 + v8 )
            v17 += v16 - v8;
          memcpy_0(&v14[v15 + 12], v17, v11);
          v18 = (char *)lpMem[0];
          *(_DWORD *)&v212[(unsigned __int64)lpMem[0] + 8] = 8;
          if ( v8 != v16 && v8 < v6 && v6 < (unsigned __int64)&v18[v8] )
            v6 = v16 + v6 - v8;
          *(_QWORD *)(*(_QWORD *)v7 + 4 * v12) = *(_QWORD *)v6;
          v19 = *((unsigned int *)v3 + 2);
          v20 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v19 + 8);
          *(_DWORD *)(*(_QWORD *)v7 + 4 * v19 + 8) = v10;
          v21 = (_DWORD *)(*(_QWORD *)v7 + 4 * v20);
          *(_DWORD *)&v18[*(_QWORD *)v7] = *v21;
          *v21 = v10;
          return;
        case 0xB:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF8u, 4u);
          return;
        case 0xC:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF8u, 8u);
          return;
        case 0xD:
          v149 = *((unsigned int *)this + 15);
          v150 = (char *)*((_QWORD *)this + 8);
          if ( (unsigned int)v149 < 4 )
          {
LABEL_287:
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = &v150[v149];
            (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
              this,
              a2,
              (char *)a2 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              4);
            return;
          }
          *((_QWORD *)this + 8) = v150 + 4;
          *((_DWORD *)this + 15) = v149 - 4;
          if ( !v150
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                  this,
                  a2,
                  4LL,
                  v150) )
          {
            return;
          }
          v151 = (unsigned int *)*((_QWORD *)this + 5);
          if ( *(unsigned int **)v3 != v151 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v151);
          v152 = *(_QWORD *)v151;
          if ( *(_BYTE *)(*(_QWORD *)v151 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
            __int2c();
          v153 = *((_QWORD *)v3 + 3);
          if ( v153 > 0xFFFFFF )
            goto LABEL_282;
          v154 = v151[2];
          v155 = (void *)(2LL * (unsigned int)v153);
          lpMem[0] = v155;
          v156 = (unsigned int)v154 + (unsigned int)(((unsigned __int64)v155 + 15) >> 2);
          v157 = v156 + 1;
          if ( (int)v156 + 1 <= (unsigned int)v154 )
            goto LABEL_170;
          v158 = v152;
          dwBytese = v152;
          if ( v151[3] < v157 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v151, v157);
            v158 = *(_QWORD *)v151;
            v155 = lpMem[0];
            dwBytese = *(_QWORD *)v151;
          }
          v151[2] = v157;
          v159 = 4 * v154;
          *(_DWORD *)(v158 + v159 + 4) &= 0xFF000000;
          *(_DWORD *)(v158 + v159) = 0;
          *(_DWORD *)(v158 + v159 + 4) |= v153 & 0xFFFFFF;
          *(_BYTE *)(v158 + v159 + 7) = -7;
          v160 = *(_QWORD *)v151;
          v161 = (char *)*((_QWORD *)v3 + 2);
          lpMem[0] = (LPVOID)(4 * v154);
          if ( v152 != v160 && v152 < (unsigned __int64)v161 && (unsigned __int64)v161 < v159 + v152 )
            v161 += v160 - v152;
LABEL_155:
          memcpy_0((void *)(v159 + 12 + v158), v161, (size_t)v155);
          v162 = (char *)lpMem[0];
          *(_DWORD *)((char *)lpMem[0] + dwBytese + 8) = 4;
          if ( v152 != v160 && v152 < (unsigned __int64)v150 && v150 < &v162[v152] )
            v150 += v160 - v152;
          *(_DWORD *)(*(_QWORD *)v151 + 4 * v156) = *(_DWORD *)v150;
          v163 = *((unsigned int *)v3 + 2);
          v164 = *(unsigned int *)(*(_QWORD *)v151 + 4 * v163 + 8);
          *(_DWORD *)(*(_QWORD *)v151 + 4 * v163 + 8) = v154;
          v165 = (_DWORD *)(*(_QWORD *)v151 + 4 * v164);
          *(_DWORD *)&v162[*(_QWORD *)v151] = *v165;
          *v165 = v154;
          return;
        case 0xE:
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            v184 = *((unsigned __int16 *)a2 + 25);
          else
            v184 = *((_DWORD *)this + 15);
          v185 = JsonEventReaderBase::ConsumePayload(this, a2, v184);
          if ( v185 )
            goto LABEL_198;
          return;
        case 0xF:
          v128 = *((unsigned int *)this + 15);
          v129 = (char *)*((_QWORD *)this + 8);
          if ( (unsigned int)v128 < 0x10 )
          {
            *((_QWORD *)this + 7) = 13LL;
            *((_QWORD *)this + 8) = &v129[v128];
            (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
              this,
              a2,
              (char *)a2 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              16);
            return;
          }
          *((_QWORD *)this + 8) = v129 + 16;
          *((_DWORD *)this + 15) = v128 - 16;
          if ( !v129
            || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)this + 56LL))(
                  this,
                  a2,
                  16LL,
                  v129) )
          {
            return;
          }
          v130 = (unsigned int *)*((_QWORD *)this + 5);
          if ( *(unsigned int **)v3 != v130 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v130);
          v131 = *(_QWORD *)v130;
          if ( *(_BYTE *)(*(_QWORD *)v130 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
            __int2c();
          v132 = *((_QWORD *)v3 + 3);
          if ( v132 > 0xFFFFFF )
            goto LABEL_282;
          v133 = v130[2];
          v134 = (void *)(2LL * (unsigned int)v132);
          lpMem[0] = v134;
          v135 = (unsigned int)v133 + (unsigned int)(((unsigned __int64)v134 + 15) >> 2);
          v136 = v135 + 4;
          if ( (int)v135 + 4 <= (unsigned int)v133 )
            goto LABEL_170;
          v137 = v131;
          dwBytesd = v131;
          if ( v130[3] < v136 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v130, v136);
            v137 = *(_QWORD *)v130;
            v134 = lpMem[0];
            dwBytesd = *(_QWORD *)v130;
          }
          v130[2] = v136;
          v138 = 4 * v133;
          *(_DWORD *)(v137 + v138 + 4) &= 0xFF000000;
          *(_DWORD *)(v137 + v138) = 0;
          *(_DWORD *)(v137 + v138 + 4) |= v132 & 0xFFFFFF;
          *(_BYTE *)(v137 + v138 + 7) = -5;
          v139 = *(_QWORD *)v130;
          v140 = (char *)*((_QWORD *)v3 + 2);
          lpMem[0] = (LPVOID)(4 * v133);
          if ( v131 != v139 && v131 < (unsigned __int64)v140 && (unsigned __int64)v140 < v131 + v138 )
            v140 += v139 - v131;
          memcpy_0((void *)(v138 + 12 + v137), v140, (size_t)v134);
          v141 = (char *)lpMem[0];
          *(_DWORD *)((char *)lpMem[0] + dwBytesd + 8) = 16;
          if ( v131 != v139 && v131 < (unsigned __int64)v129 && v129 < &v141[v131] )
            v129 += v139 - v131;
          *(_OWORD *)(*(_QWORD *)v130 + 4 * v135) = *(_OWORD *)v129;
          v142 = *((unsigned int *)v3 + 2);
          v143 = *(unsigned int *)(*(_QWORD *)v130 + 4 * v142 + 8);
          *(_DWORD *)(*(_QWORD *)v130 + 4 * v142 + 8) = v133;
          v144 = (_DWORD *)(*(_QWORD *)v130 + 4 * v143);
          *(_DWORD *)&v141[*(_QWORD *)v130] = *v144;
          *v144 = v133;
          return;
        case 0x10:
          goto LABEL_270;
        case 0x11:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xFAu, 8u);
          return;
        case 0x12:
          v186 = JsonEventReaderBase::ConsumePayload(this, a2, 0x10u);
          if ( v186 )
            JsonEventReaderBase::AddValueSystemTime(this, v3, v186);
          return;
        case 0x13:
          if ( *((_DWORD *)this + 15) >= 8u && (v175 = *((_QWORD *)this + 8)) != 0 )
          {
            v176 = 4 * *(unsigned __int8 *)(v175 + 1) + 8;
            if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            {
              v177 = *((unsigned __int16 *)a2 + 25);
              if ( v177 < v176 )
              {
                v187 = *(_QWORD *)this;
                *((_DWORD *)this + 14) = 1337;
                (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v187 + 8))(
                  this,
                  a2,
                  (char *)a2 + 16,
                  L"[ERROR:BadSidLength=%u]",
                  v177);
                return;
              }
            }
            else
            {
              v177 = 4 * *(unsigned __int8 *)(v175 + 1) + 8;
            }
            v178 = (const struct _SID *)JsonEventReaderBase::ConsumePayload(this, a2, v177);
            if ( v178 )
              JsonEventReaderBase::AddValueSid(this, v3, v176, v178);
          }
          else
          {
            JsonEventReaderBase::ConsumePayload(this, a2, 8u);
          }
          return;
        case 0x16:
          goto LABEL_190;
        case 0x17:
          goto LABEL_254;
        case 0x19:
          v189 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( v189 )
          {
            v184 = *(unsigned __int16 *)v189;
            v185 = JsonEventReaderBase::ConsumePayload(this, v3, v184);
            if ( v185 )
LABEL_198:
              JsonEventReaderBase::AddValueHex(this, v3, v184, v185);
          }
          return;
        default:
          goto LABEL_280;
      }
      goto LABEL_170;
  }
}
