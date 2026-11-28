/*
 * XREFs of sub_1C000E1A0 @ 0x1C000E1A0
 * Callers:
 *     sub_1C000D2B0 @ 0x1C000D2B0 (sub_1C000D2B0.c)
 *     sub_1C000DDC0 @ 0x1C000DDC0 (sub_1C000DDC0.c)
 *     sub_1C00128FC @ 0x1C00128FC (sub_1C00128FC.c)
 *     sub_1C0013EC0 @ 0x1C0013EC0 (sub_1C0013EC0.c)
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 *     sub_1C0036410 @ 0x1C0036410 (sub_1C0036410.c)
 * Callees:
 *     sub_1C000FC20 @ 0x1C000FC20 (sub_1C000FC20.c)
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C0013970 @ 0x1C0013970 (sub_1C0013970.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C00330A8 @ 0x1C00330A8 (sub_1C00330A8.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003BE74 @ 0x1C003BE74 (sub_1C003BE74.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall sub_1C000E1A0(ULONG_PTR *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR *v5; // r12
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // rsi
  ULONG_PTR v11; // r14
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // r13
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  KIRQL v26; // al
  int v27; // edx
  int v28; // edx
  int v29; // edx
  ULONG_PTR v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // rcx
  unsigned int v33; // edx
  _DWORD *v34; // r9
  _DWORD *v35; // r8
  int v36; // ecx
  int v37; // esi
  ULONG_PTR v38; // rbx
  KIRQL v39; // r15
  bool v40; // zf
  unsigned int v41; // esi
  ULONG_PTR v42; // rdx
  void *v43; // rcx
  __int64 v44; // rax
  ULONG_PTR v45; // rdx
  __int64 v46; // rcx
  void (__fastcall *v47)(__int64, _QWORD, bool); // r14
  KIRQL v48; // al
  __int64 v49; // rbx
  ULONG_PTR v50; // r15
  __int64 v51; // r13
  ULONG_PTR v52; // rdx
  __int64 v53; // rcx
  ULONG_PTR v54; // rdx
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rcx
  const wchar_t *v59; // rax
  int v60; // eax
  __int16 v61; // dx
  const wchar_t *v62; // rcx
  unsigned __int16 v63; // dx
  ULONG_PTR v64; // rdx
  __int64 v65; // rcx
  _QWORD **v66; // rsi
  _QWORD *v67; // rdx
  _QWORD *v68; // rax
  ULONG_PTR v69; // r8
  __int64 v70; // rcx
  ULONG_PTR v71; // rcx
  ULONG_PTR v72; // rbx
  __int64 v73; // rdx
  ULONG_PTR v74; // rdx
  __int64 v75; // rcx
  PIRP v76; // r8
  int v77; // eax
  GUID *p_ActivityId; // rbx
  __int64 v79; // rbx
  unsigned int v80; // eax
  PVOID v81; // r14
  const EVENT_DESCRIPTOR *v82; // rsi
  ULONG_PTR v83; // rax
  _DWORD *v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rbx
  void *v89; // rcx
  int v90; // esi
  _LIST_ENTRY **v91; // r14
  __int64 v92; // r8
  ULONG_PTR v93; // rdx
  __int64 v94; // rcx
  PIRP v95; // rbx
  __int64 v96; // r14
  KIRQL v97; // al
  __int64 *v98; // rsi
  _IRP *v99; // rcx
  ULONG_PTR v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  ULONG_PTR v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  char v106; // cl
  ULONG_PTR v107; // rax
  PVOID v108; // rbx
  char v109; // r13
  KSPIN_LOCK *v110; // r15
  KIRQL v111; // r12
  ULONG_PTR v112; // rax
  ULONG_PTR v113; // r9
  __int64 v114; // rdx
  _QWORD *v115; // r14
  _QWORD *v116; // rax
  _QWORD *v117; // rcx
  _QWORD *v118; // rdx
  ULONG_PTR v119; // rbx
  int v120; // eax
  _QWORD *v121; // rax
  __int64 v122; // r8
  _QWORD *v123; // rdx
  void *v124; // rcx
  _QWORD *v125; // r8
  char v126; // bl
  KIRQL v127; // al
  KIRQL v128; // bl
  int v129; // r8d
  const wchar_t *v130; // r9
  const wchar_t *v131; // rax
  __int64 v132; // rcx
  int v133; // eax
  unsigned __int16 v134; // dx
  ULONG_PTR v135; // rbx
  KIRQL v136; // al
  KIRQL v137; // r15
  void *v138; // rcx
  struct _KEVENT *v139; // r14
  __int64 v140; // rbx
  KIRQL v141; // r13
  __int64 *v142; // rcx
  __int64 **v143; // rdx
  struct _KEVENT *v144; // rcx
  ULONG_PTR v145; // r8
  __int64 v146; // rdx
  ULONG_PTR v147; // rbx
  __int64 v148; // rax
  KIRQL v149; // al
  KIRQL v150; // si
  _DWORD *v151; // r8
  struct _KEVENT *v152; // rbx
  volatile LONG Lock; // eax
  _LIST_ENTRY *v154; // rax
  _LIST_ENTRY *v155; // rdx
  ULONG_PTR v156; // rcx
  ULONG_PTR v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rbx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  bool v165; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v167; // [rsp+90h] [rbp-70h]
  KIRQL v168; // [rsp+94h] [rbp-6Ch]
  unsigned int v169; // [rsp+98h] [rbp-68h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR *v171; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  __int128 v173; // [rsp+B8h] [rbp-48h]
  __int16 v174; // [rsp+C8h] [rbp-38h]
  int v175; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v176; // [rsp+D0h] [rbp-30h] BYREF
  int v177; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v178; // [rsp+E0h] [rbp-20h]
  __int64 v179; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v180; // [rsp+F0h] [rbp-10h]
  PVOID v181; // [rsp+100h] [rbp+0h]
  PRKEVENT Event; // [rsp+108h] [rbp+8h]
  __int64 v183; // [rsp+110h] [rbp+10h]
  void (__fastcall *v184)(ULONG_PTR *, PVOID, __int64, _QWORD); // [rsp+118h] [rbp+18h]
  __int64 v185; // [rsp+120h] [rbp+20h] BYREF
  __int64 v186; // [rsp+128h] [rbp+28h]
  __int64 v187; // [rsp+130h] [rbp+30h]
  GUID ActivityId; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v189[14]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v190[21]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v191; // [rsp+268h] [rbp+168h]
  int v192; // [rsp+26Ch] [rbp+16Ch]

  v171 = Object;
  v5 = Object;
  Irp = a2;
  v6 = *(_DWORD **)(a3 + 232);
  v169 = 0;
  v8 = a3;
  v176 = 0LL;
  v165 = 0;
  v179 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  P = v6;
  v175 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)&v173 = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = v5[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929908;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = 11LL;
    *(_QWORD *)(v13 + 24) = 15LL;
  }
  v14 = (_DWORD *)v5[8];
  if ( *v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --v14[1092];
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  sub_1C000FC20(v5);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = v5[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = v5[8];
  Event = *(PRKEVENT *)(v8 + 224);
  v178 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v19 + 24) = v8;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v8 + 196);
  v20 = *(_DWORD *)(v8 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 <= -1073738240 )
  {
    if ( v20 == -1073738240 )
    {
      v21 = -1073741637;
      goto LABEL_41;
    }
    if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
    {
      v21 = -1073741811;
      goto LABEL_41;
    }
    goto LABEL_36;
  }
  switch ( v20 )
  {
    case -1073737728:
      v21 = -1073741670;
      break;
    case -1073713152:
      v21 = -1073741667;
      break;
    case -1073676288:
      v21 = -1073741536;
      break;
    default:
      if ( v20 )
      {
LABEL_36:
        v21 = -1073741823;
        break;
      }
      v21 = 0;
      break;
  }
LABEL_41:
  v167 = v21;
  if ( dword_1C00497B8 )
  {
    v22 = 3;
    if ( *(_DWORD *)(v8 + 196) )
      v22 = 1;
    v23 = v22 | 0x10;
    if ( *(_DWORD *)(v8 + 200) )
      v23 = v22;
    v24 = v23 | 4;
    if ( !*(_QWORD *)(v8 + 208) )
      v24 = v23;
    v25 = v24 | 8;
    if ( v21 < 0 )
      v25 = v24;
    if ( v25 == dword_1C00497B8 )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v25, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", v5);
    }
  }
  if ( v21 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v27 = *(_DWORD *)(v11 + 444);
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
          goto LABEL_60;
        *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5332);
        v10[74] += *(_DWORD *)(v8 + 196);
        ++v10[75];
      }
      else
      {
        *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5316);
        v10[70] += *(_DWORD *)(v8 + 196);
        ++v10[71];
      }
    }
    else
    {
      *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
    }
    v169 = *(_DWORD *)(v8 + 196);
  }
  else
  {
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v8 + 196);
    v33 = 0;
    ++*(_DWORD *)(v18 + 5324);
    v10[72] += *(_DWORD *)(v8 + 196);
    ++v10[73];
    v34 = P;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v35 = &v34[3 * v33];
        v36 = v35[36];
        if ( v36 )
          v169 = v35[35] + v36;
        if ( v35[37] )
        {
          ++v10[79];
          ++*(_DWORD *)(v18 + 5348);
          v34 = P;
        }
        ++v33;
      }
      while ( v33 < v34[33] );
    }
  }
LABEL_60:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v26);
  v30 = v5[8];
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 1484025923;
    *(_QWORD *)(v31 + 8) = Irp;
    *(_QWORD *)(v31 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v31 + 24) = v167;
  }
  v32 = v5[8];
  if ( *(_DWORD *)v32 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  v37 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v32 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v32 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v32 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v32 + 1368);
  v38 = v5[8];
  if ( *(_DWORD *)v38 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v38, 0x4F444648uLL, 0LL);
  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v38 + 512));
  ObfReferenceObject(v5);
  v40 = v37 == 0;
  *(_DWORD *)(v38 + 5960) = v37;
  v41 = 0;
  v42 = v8;
  if ( v40 )
    v42 = 0LL;
  *(_QWORD *)(v38 + 5952) = v42;
  v43 = (void *)_InterlockedExchange64(&qword_1C00496C0, (__int64)v5);
  if ( v43 )
    ObfDereferenceObject(v43);
  KeReleaseSpinLock((PKSPIN_LOCK)(v38 + 512), v39);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v44 = *(_QWORD *)(v8 + 384);
    v45 = v5[8];
    v165 = *(_DWORD *)(v8 + 128) == 2;
    v179 = *(_QWORD *)(v44 + 32) + *(unsigned int *)(v44 + 44);
    if ( *(_QWORD *)(v45 + 40) )
    {
      v46 = *(_QWORD *)(v45 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
      *(_DWORD *)v46 = 1044802916;
      *(_QWORD *)(v46 + 8) = v179;
      *(_QWORD *)(v46 + 16) = v169;
      *(_QWORD *)(v46 + 24) = v165;
    }
    v176 = *(_QWORD *)(v18 + 2144);
    v47 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v176 + 8) + 96LL);
    v48 = KfRaiseIrql(2u);
    v49 = *(_QWORD *)(v8 + 568);
    v50 = BugCheckParameter2;
    v168 = v48;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v51 = v173;
      do
      {
        v52 = v5[8];
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 826699108;
          *(_QWORD *)(v53 + 8) = v49;
          *(_QWORD *)(v53 + 16) = v176;
          *(_QWORD *)(v53 + 24) = v41;
        }
        v54 = v5[8];
        if ( *(_QWORD *)(v54 + 40) )
        {
          v55 = *(_QWORD *)(v54 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
          *(_DWORD *)v55 = 843476324;
          *(_QWORD *)(v55 + 8) = *(_QWORD *)(v49 + 144);
          *(_QWORD *)(v55 + 16) = 0LL;
          *(_QWORD *)(v55 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v49 + 144) )
        {
          v185 = 0LL;
          v186 = 0LL;
          v187 = 0LL;
          if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
          {
            v185 = sub_1C003CD78();
            v186 = 0LL;
            v187 = 0LL;
          }
          v47(v176, *(_QWORD *)(v49 + 144), v165);
          if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v185 )
          {
            v186 = sub_1C003CD78();
            v187 = v186 - v185;
          }
          v56 = dword_1C00497A8;
          *(_QWORD *)(v49 + 144) = 0LL;
          *(_DWORD *)v49 = 2019718005;
          ++v175;
          if ( v56 )
          {
            if ( dword_1C004979C )
            {
              v180 = 0LL;
              if ( EtwEventEnabled(RegHandle, &stru_1C0043820) )
              {
                if ( v185 )
                {
                  v57 = v5[8] + 5984;
                  v190[1] = 20LL;
                  v190[0] = v57;
                  v190[3] = 48LL;
                  v190[2] = v50 + 480;
                  v58 = 0x7FFFLL;
                  v190[5] = 24LL;
                  v190[4] = v51 + 604;
                  v190[6] = v51 + 628;
                  v190[8] = &v185;
                  v190[10] = &v176;
                  v190[12] = &v175;
                  v190[14] = &v165;
                  v190[16] = &v169;
                  v190[18] = &v179;
                  v59 = L"PUT_SGLIST";
                  v190[7] = 7LL;
                  v190[9] = 24LL;
                  v190[11] = 8LL;
                  v190[13] = 4LL;
                  v190[15] = 1LL;
                  v190[17] = 4LL;
                  v190[19] = 8LL;
                  do
                  {
                    if ( !*v59 )
                      break;
                    ++v59;
                    --v58;
                  }
                  while ( v58 );
                  v60 = -1073741811;
                  if ( v58 )
                  {
                    v60 = 0;
                    v61 = 0x7FFF - v58;
                    v62 = L"PUT_SGLIST";
                    v63 = 2 * v61;
                    *((_QWORD *)&v180 + 1) = L"PUT_SGLIST";
                    LOWORD(v180) = v63;
                  }
                  else
                  {
                    v62 = (const wchar_t *)*((_QWORD *)&v180 + 1);
                    v63 = v180;
                  }
                  if ( v60 >= 0 )
                  {
                    v191 = v63;
                    v190[20] = v62;
                    v192 = 0;
                    EtwWrite(RegHandle, &stru_1C0043820, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v190);
                  }
                }
              }
            }
          }
        }
        ++v41;
        v49 += 152LL;
      }
      while ( v41 < *(_DWORD *)(v8 + 560) );
      v18 = v178;
      v48 = v168;
    }
    KeLowerIrql(v48);
    v64 = v5[8];
    if ( *(_DWORD *)v64 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v64, 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v64 + 40) )
    {
      v65 = *(_QWORD *)(v64 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
      *(_DWORD *)v65 = 1111780454;
      *(_QWORD *)(v65 + 8) = v8;
      *(_QWORD *)(v65 + 16) = 0LL;
      *(_QWORD *)(v65 + 24) = 0LL;
    }
    v66 = (_QWORD **)(v8 + 400);
    while ( 1 )
    {
      v67 = *v66;
      if ( *v66 == v66 )
        break;
      if ( (_QWORD **)v67[1] != v66 )
        goto LABEL_288;
      v68 = (_QWORD *)*v67;
      if ( *(_QWORD **)(*v67 + 8LL) != v67 )
        goto LABEL_288;
      *v66 = v68;
      v68[1] = v66;
      v69 = v5[8];
      if ( *(_QWORD *)(v69 + 40) )
      {
        v70 = *(_QWORD *)(v69 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
        *(_DWORD *)v70 = 1701604454;
        *(_QWORD *)(v70 + 8) = v8;
        *(_QWORD *)(v70 + 16) = v67;
        *(_QWORD *)(v70 + 24) = 0LL;
      }
      v71 = v5[8];
      v72 = (ULONG_PTR)(v67 - 1);
      if ( *(_QWORD *)(v71 + 40) )
      {
        v73 = *(_QWORD *)(v71 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
        *(_DWORD *)v73 = 1716011588;
        *(_QWORD *)(v73 + 8) = v8;
        *(_QWORD *)(v73 + 16) = v72;
        *(_QWORD *)(v73 + 24) = 0LL;
      }
      sub_1C00117B0(v72);
      sub_1C001F740(*(_QWORD *)(v72 + 24), *(_QWORD *)(v72 + 40), *(unsigned int *)(v72 + 32));
      ExFreePoolWithTag((PVOID)v72, 0x70627375u);
    }
    v74 = v5[8];
    if ( *(_QWORD *)(v74 + 40) )
    {
      v75 = *(_QWORD *)(v74 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v74 + 24)) & *(_DWORD *)(v74 + 32));
      *(_DWORD *)v75 = 1180790116;
      *(_QWORD *)(v75 + 8) = v8;
      *(_QWORD *)(v75 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v75 + 24) = 0LL;
    }
  }
  else
  {
    v50 = BugCheckParameter2;
  }
  if ( !dword_1C00497A8 )
    goto LABEL_136;
  v76 = Irp;
  ActivityId = 0LL;
  if ( !Irp
    || !qword_1C0049788
    || (v77 = qword_1C0049788(Irp, &ActivityId), v76 = Irp, p_ActivityId = &ActivityId, v77 < 0) )
  {
    p_ActivityId = 0LL;
  }
  if ( *((_WORD *)P + 1) != 8 )
  {
    if ( *((_WORD *)P + 1) == 9 )
    {
      BugCheckParameter4b = (ULONG_PTR)p_ActivityId;
      v79 = v173;
      sub_1C0011C70(v5, v50, v173, &unk_1C0043830, BugCheckParameter4b, &Irp);
      goto LABEL_137;
    }
    if ( *((_WORD *)P + 1) == 10 )
    {
      v174 = *((_WORD *)P + 66);
      BugCheckParameter4a = (ULONG_PTR)p_ActivityId;
      v79 = v173;
      sub_1C003BE74(v5, v50, v173, &unk_1C0043900, BugCheckParameter4a, &Irp);
      goto LABEL_137;
    }
    if ( *((_WORD *)P + 1) != 50 )
    {
LABEL_136:
      v79 = v173;
      goto LABEL_137;
    }
  }
  if ( v76 )
  {
    v81 = P;
    v82 = (const EVENT_DESCRIPTOR *)&unk_1C0043840;
    if ( *((_WORD *)P + 1) != 8 )
      v82 = &stru_1C0043750;
    if ( EtwEventEnabled(RegHandle, v82) )
    {
      v83 = v5[8];
      v189[1] = 20LL;
      v189[0] = v83 + 5984;
      v189[3] = 48LL;
      v189[2] = v50 + 480;
      v189[4] = v173 + 604;
      v189[6] = v173 + 628;
      v189[8] = &Irp;
      v189[10] = &P;
      v189[5] = 24LL;
      v189[7] = 7LL;
      v189[9] = 8LL;
      v189[11] = 8LL;
      v189[12] = v81;
      v189[13] = 136LL;
      EtwWrite(RegHandle, v82, p_ActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v189);
    }
    goto LABEL_136;
  }
  v79 = v173;
  sub_1C0013970(v5, v50, v173, &unk_1C0043870);
LABEL_137:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v79 + 448) || *(_DWORD *)(v79 + 444) == 1 )
    {
      v80 = *(_DWORD *)(v8 + 196);
      if ( v80 )
        sub_1C001F740(*(_QWORD *)(v8 + 96), *(_QWORD *)(v8 + 72), v80);
    }
    IoFreeMdl(*(PMDL *)(v8 + 80));
    ExFreePoolWithTag(*(PVOID *)(v8 + 72), 0);
    *(_QWORD *)(v8 + 384) = *(_QWORD *)(v8 + 88);
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_BYTE *)(v8 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    sub_1C00330A8(v8, v79);
  if ( (*(_DWORD *)(v8 + 108) & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v8 + 384));
    v84 = P;
    *(_DWORD *)(v8 + 108) &= ~0x8000u;
    v84[4] &= ~0x80u;
  }
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v85 = *(_QWORD *)(v79 + 696);
    if ( v85 && *(_QWORD *)(v85 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v85 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v86 = *(_QWORD *)(v8 + 880);
  if ( v86 )
  {
    v87 = *(_QWORD *)(v79 + 696);
    if ( v87 && *(_QWORD *)(v87 + 56) == v86 )
    {
      *(_DWORD *)(v87 + 48) = 0;
    }
    else
    {
      v88 = *(_QWORD *)(v86 - 12);
      v89 = (void *)(v86 - 12);
      if ( v88 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v88 + 4));
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v88 + 16), v89);
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v88 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v88 + 16));
          *(_QWORD *)(v88 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag(v89, 0x70627375u);
      }
    }
  }
  v90 = *(_DWORD *)(v8 + 108);
  v91 = *(_LIST_ENTRY ***)(v8 + 440);
  LODWORD(v178) = *(_DWORD *)(v8 + 196);
  v184 = *(void (__fastcall **)(ULONG_PTR *, PVOID, __int64, _QWORD))(v8 + 240);
  v183 = *(_QWORD *)(v8 + 248);
  v177 = v90;
  v181 = v91;
  v92 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v93 = v5[8];
  if ( *(_QWORD *)(v93 + 40) )
  {
    v94 = *(_QWORD *)(v93 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v93 + 24)) & *(_DWORD *)(v93 + 32));
    *(_QWORD *)(v94 + 8) = v92;
    *(_QWORD *)(v94 + 16) = 0LL;
    *(_DWORD *)v94 = 1920224341;
    *(_QWORD *)(v94 + 24) = v8;
  }
  v95 = Irp;
  if ( !Irp )
  {
    v148 = *(_QWORD *)(v173 + 696);
    if ( v148 && *(_QWORD *)(v148 + 32) == v8 )
    {
      *(_DWORD *)(v148 + 24) = 0;
      v8 = 0LL;
    }
    goto LABEL_256;
  }
  v96 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
  v97 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v96 + 512));
  v98 = *(__int64 **)(v96 + 528);
  if ( v98 == (__int64 *)(v96 + 528) )
  {
LABEL_176:
    v98 = 0LL;
    if ( *(_DWORD *)(v96 + 544) )
      v98 = (__int64 *)(v96 + 552);
  }
  else
  {
    while ( 1 )
    {
      v99 = (_IRP *)v98[4];
      if ( v99 == v95 )
      {
        if ( v99 )
          break;
      }
      v98 = (__int64 *)*v98;
      if ( v98 == (__int64 *)(v96 + 528) )
        goto LABEL_176;
    }
    *((_BYTE *)v98 + 49) = 1;
    v98[4] = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v96 + 512), v97);
  v100 = v5[8];
  if ( *(_QWORD *)(v100 + 40) )
  {
    v101 = *(_QWORD *)(v100 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v100 + 24)) & *(_DWORD *)(v100 + 32));
    *(_DWORD *)v101 = 843281001;
    *(_QWORD *)(v101 + 8) = Irp;
    *(_QWORD *)(v101 + 16) = v98;
    *(_QWORD *)(v101 + 24) = 0LL;
  }
  v102 = v167;
  *((_DWORD *)Irp + 12) = v167;
  *((_QWORD *)Irp + 7) = 0LL;
  v103 = v5[8];
  if ( *(_QWORD *)(v103 + 40) )
  {
    v104 = *(_QWORD *)(v103 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v103 + 24)) & *(_DWORD *)(v103 + 32));
    *(_DWORD *)v104 = 1131442793;
    *(_QWORD *)(v104 + 8) = Irp;
    *(_QWORD *)(v104 + 16) = v102;
    *(_QWORD *)(v104 + 24) = P;
    v103 = v5[8];
  }
  v105 = *(_QWORD *)(v173 + 696);
  if ( v105 && *(_QWORD *)(v105 + 32) == v8 )
  {
    *(_DWORD *)(v105 + 24) = 0;
    v106 = 1;
    v103 = v5[8];
  }
  else
  {
    v106 = 0;
  }
  v107 = 0LL;
  v108 = P;
  if ( !v106 )
    v107 = v8;
  v109 = 0;
  v8 = v107;
  if ( *(_DWORD *)v103 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v103, 0x4F444648uLL, 0LL);
  v110 = (KSPIN_LOCK *)(v103 + 4672);
  v111 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v103 + 4672));
  v112 = BugCheckParameter2;
  v113 = v171[8];
  if ( *(_QWORD *)(v113 + 40) )
  {
    v114 = *(_QWORD *)(v113 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32));
    *(_DWORD *)v114 = 728134244;
    *(_QWORD *)(v114 + 8) = v112;
    *(_QWORD *)(v114 + 16) = v108;
    *(_QWORD *)(v114 + 24) = 1415737941LL;
  }
  if ( *(_DWORD *)v112 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, v112, 0x48766544uLL, 0LL);
  v115 = (_QWORD *)(v112 + 216);
  v116 = *(_QWORD **)(v112 + 216);
  if ( v116 == v115 )
  {
LABEL_199:
    v119 = BugCheckParameter2;
    v120 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v120 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v120 - 1;
  }
  else
  {
    while ( 1 )
    {
      v117 = v116 - 4;
      v118 = v116;
      v116 = (_QWORD *)*v116;
      if ( (PVOID)v117[2] == v108 && *((_DWORD *)v117 + 1) == 1415737941 )
        break;
      if ( v116 == v115 )
        goto LABEL_199;
    }
    v109 = 1;
    if ( (_QWORD *)v116[1] != v118 )
      goto LABEL_288;
    v125 = (_QWORD *)v118[1];
    if ( (_QWORD *)*v125 != v118 )
      goto LABEL_288;
    *v125 = v116;
    v116[1] = v125;
    v126 = *((_BYTE *)v117 + 48);
    ExFreePoolWithTag(v117, 0x70627375u);
    v40 = v126 == 0;
    v119 = BugCheckParameter2;
    if ( v40 )
      goto LABEL_203;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v119 + 48)) < 0 )
    KeSetEvent((PRKEVENT)(v119 + 24), 0, 0);
LABEL_203:
  if ( (_QWORD *)*v115 != v115 || *(_DWORD *)(v119 + 232) )
  {
    KeReleaseSpinLock(v110, v111);
  }
  else
  {
    sub_1C0010CBC(v171, v119, 32LL);
    v121 = (_QWORD *)(v119 + 160);
    v122 = *(_QWORD *)(v119 + 160);
    if ( *(_QWORD *)(v122 + 8) != v119 + 160 )
      goto LABEL_288;
    v123 = *(_QWORD **)(v119 + 168);
    if ( (_QWORD *)*v123 != v121 )
      goto LABEL_288;
    *v123 = v122;
    *(_QWORD *)(v122 + 8) = v123;
    *(_QWORD *)(v119 + 168) = v119 + 160;
    *v121 = v121;
    *(_DWORD *)(v119 + 20) = 32;
    KeReleaseSpinLock(v110, v111);
    if ( v109 )
    {
      v124 = *(void **)(v119 + 472);
      if ( v124 )
      {
        ExFreePoolWithTag(v124, 0x70627375u);
        *(_QWORD *)(v119 + 472) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v119, 0x70627375u);
    }
  }
  v127 = KfRaiseIrql(2u);
  v185 = 0LL;
  v128 = v127;
  v186 = 0LL;
  v187 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
  {
    v185 = sub_1C003CD78();
    v186 = 0LL;
    v187 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v185 )
  {
    v186 = sub_1C003CD78();
    v130 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v187 = v186 - v185;
    v131 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v132 = 0x7FFFLL;
    v173 = 0LL;
    do
    {
      if ( !*v131 )
        break;
      ++v131;
      --v132;
    }
    while ( v132 );
    v133 = -1073741811;
    if ( v132 )
    {
      v133 = 0;
      *((_QWORD *)&v173 + 1) = L"IOCDPC_IO_COMPLETE_REQUEST";
      v134 = 2 * (0x7FFF - v132);
      LOWORD(v173) = v134;
    }
    else
    {
      LODWORD(v130) = DWORD2(v173);
      v134 = v173;
    }
    v5 = v171;
    if ( v133 >= 0 )
      sub_1C003B6B0((_DWORD)v171, (unsigned int)&v185, v129, (_DWORD)v130, v134);
  }
  else
  {
    v5 = v171;
  }
  KeLowerIrql(v128);
  v135 = v5[8];
  if ( *(_DWORD *)v135 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v135, 0x4F444648uLL, 0LL);
  v136 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v135 + 512));
  *(_DWORD *)(v135 + 5960) = 0;
  *(_QWORD *)(v135 + 5952) = 0LL;
  v137 = v136;
  v138 = (void *)_InterlockedExchange64(&qword_1C00496C0, 0LL);
  if ( v138 )
    ObfDereferenceObject(v138);
  KeReleaseSpinLock((PKSPIN_LOCK)(v135 + 512), v137);
  if ( v98 )
  {
    v139 = 0LL;
    v140 = *(_QWORD *)(v98[2] + 64);
    v141 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v140 + 512));
    if ( v98 == (__int64 *)(v140 + 552) )
    {
      --*(_DWORD *)(v140 + 544);
    }
    else
    {
      v142 = (__int64 *)*v98;
      if ( *(__int64 **)(*v98 + 8) != v98 )
        goto LABEL_288;
      v143 = (__int64 **)v98[1];
      if ( *v143 != v98 )
        goto LABEL_288;
      *v143 = v142;
      v142[1] = (__int64)v143;
      *v98 = 0LL;
      v98[1] = 0LL;
    }
    --*(_DWORD *)(v140 + 520);
    if ( *((_DWORD *)v98 + 7) == 1836348225 && --*(_DWORD *)(v140 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v140 + 776), 1, 0);
    if ( !*(_DWORD *)(v140 + 520) )
      KeSetEvent((PRKEVENT)(v140 + 664), 1, 0);
    if ( *(_QWORD *)(v140 + 528) == v140 + 528 )
      v139 = (struct _KEVENT *)(v140 + 744);
    if ( *((_BYTE *)v98 + 48) )
    {
      ExFreePoolWithTag(v98, 0);
    }
    else if ( v98 != (__int64 *)(v140 + 552) )
    {
      *(_OWORD *)v98 = 0LL;
      *((_OWORD *)v98 + 1) = 0LL;
      *((_OWORD *)v98 + 2) = 0LL;
      v98[6] = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v140 + 512), v141);
    if ( v139 )
      KeSetEvent(v139, 1, 0);
    v5 = v171;
  }
  v91 = (_LIST_ENTRY **)v181;
  v50 = BugCheckParameter2;
  LOWORD(v90) = v177;
LABEL_256:
  v144 = Event;
  if ( Event )
  {
    v145 = v5[8];
    if ( *(_QWORD *)(v145 + 40) )
    {
      v146 = *(_QWORD *)(v145 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v145 + 24)) & *(_DWORD *)(v145 + 32));
      *(_DWORD *)v146 = 1447389043;
      *(_QWORD *)(v146 + 8) = v144;
      *(_QWORD *)(v146 + 16) = 0LL;
      *(_QWORD *)(v146 + 24) = 0LL;
    }
    KeSetEvent(v144, 1, 0);
  }
  if ( (v90 & 0x4000) != 0 )
  {
    v184(v5, P, v183, (unsigned int)v167);
    LOBYTE(BugCheckParameter4) = 1;
    sub_1C001A2E0(v5, v50, P, 1701667667LL, BugCheckParameter4);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v147 = v5[8];
  if ( *(_DWORD *)v147 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v147, 0x4F444648uLL, 0LL);
  v149 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v147 + 4608));
  *(_DWORD *)(v147 + 4616) = 1;
  v150 = v149;
  v151 = (_DWORD *)v5[8];
  if ( *v151 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v151, 0x4F444648uLL, 0LL);
  v152 = (struct _KEVENT *)v91[3];
  if ( v91 != &v152[26].Header.WaitListHead.Blink )
  {
    v154 = *v91;
    if ( (_LIST_ENTRY **)(*v91)->Blink == v91 )
    {
      v155 = v91[1];
      if ( (_LIST_ENTRY **)v155->Flink == v91 )
      {
        v155->Flink = v154;
        v154->Blink = v155;
        *v91 = 0LL;
        v91[1] = 0LL;
        ExFreePoolWithTag(v91, 0x70627375u);
        goto LABEL_275;
      }
    }
LABEL_288:
    __fastfail(3u);
  }
  Lock = v152[23].Header.Lock;
  if ( Lock )
    v152[23].Header.LockNV = Lock - 1;
LABEL_275:
  if ( v152[21].Header.WaitListHead.Flink == &v152[21].Header.WaitListHead && !v152[23].Header.LockNV )
    KeSetEvent(v152 + 22, 0, 0);
  v156 = v5[8];
  if ( *(_DWORD *)v156 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v156 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v156 + 4608), v150);
  v157 = v5[8];
  if ( *(_QWORD *)(v157 + 40) )
  {
    v158 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v157 + 24)) & *(_DWORD *)(v157 + 32);
    v159 = (unsigned int)v178;
    v160 = *(_QWORD *)(v157 + 40) + 32 * v158;
    *(_DWORD *)v160 = 1415934566;
    *(_QWORD *)(v160 + 8) = v8;
    *(_QWORD *)(v160 + 16) = v159;
    *(_QWORD *)(v160 + 24) = 0LL;
  }
  if ( v8 )
  {
    v161 = *(_QWORD *)(v8 - 12);
    if ( v161 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v161 + 4));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v161 + 16), (PVOID)(v8 - 12));
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v161 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v161 + 16));
        *(_QWORD *)(v161 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(v8 - 12), 0x70627375u);
    }
  }
}
