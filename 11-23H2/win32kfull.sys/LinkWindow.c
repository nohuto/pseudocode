/*
 * XREFs of LinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildLink
 *     GetBandOrdinal
 *     GetLastTopMostWindow
 *     HWInsertAfter
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TrackLayeredZorder
 */

void __fastcall LinkWindow(struct tagWND *a1, struct tagWND *a2, __int64 *a3)
{
  char v3; // si
  struct tagWND **v4; // rdi
  struct tagWND *LastTopMostWindow; // r15
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // r8
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // r10d
  _DWORD *v21; // rax
  __int64 v22; // r9
  unsigned int v23; // edx
  int v24; // ecx
  _DWORD *v25; // rax
  struct tagWND *v26; // r8
  _DWORD *v27; // r11
  unsigned int v28; // edx
  int v29; // ecx
  _DWORD *v30; // rax
  unsigned int v31; // edx
  int v32; // ecx
  _DWORD *v33; // rax
  __int64 v34; // r8
  unsigned int v35; // edx
  int v36; // ecx
  _DWORD *v37; // rax
  __int64 v38; // rdx
  struct tagWND **v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rax
  struct tagWND *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  struct tagWND ***v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  struct tagWND *v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // ecx
  struct tagWND *v54; // rax
  bool v55; // zf
  unsigned int v56; // edx
  __int64 v57; // rax
  struct tagWND *v58; // rdx
  __int64 v59; // rcx
  struct tagWND *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 *v63; // rax
  __int64 *v64; // rbx
  __int64 *v65; // rdx
  char v66; // al
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  CVisRgnTrackerProp *Prop; // rax
  void *v72; // r8
  __int128 *v73; // rbx
  __int64 v74; // r14
  __int64 v75; // xmm1_8
  PERESOURCE *v76; // rax
  int v77; // edi
  tagObjLock **v78; // rbx
  __int64 v79; // rdx
  CVisRgnTrackerProp *v80; // rbx
  void *v81; // r8
  struct tagWND *i; // rbx
  struct tagWND *j; // rbx
  int v84; // edi
  __int64 v85; // rsi
  __int64 v86; // r14
  void *v87; // rbx
  __int64 v88; // rcx
  __int64 k; // r15
  int v90; // eax
  int v91; // r14d
  unsigned __int64 v92; // rax
  __int64 v93; // rdi
  __int64 v94; // rbx
  __int64 v95; // rsi
  __int64 v96; // rcx
  void *v97; // rax
  struct tagWND **v98; // [rsp+40h] [rbp-99h] BYREF
  struct tagWND *v99; // [rsp+48h] [rbp-91h]
  char *v100; // [rsp+50h] [rbp-89h] BYREF
  struct tagWND *v101; // [rsp+58h] [rbp-81h]
  _QWORD *v102; // [rsp+60h] [rbp-79h] BYREF
  struct tagWND *v103; // [rsp+68h] [rbp-71h]
  _QWORD v104[2]; // [rsp+70h] [rbp-69h] BYREF
  __int128 v105; // [rsp+80h] [rbp-59h]
  __int64 v106; // [rsp+90h] [rbp-49h]
  _BYTE v107[38]; // [rsp+A0h] [rbp-39h] BYREF
  __int16 v108; // [rsp+C6h] [rbp-13h]
  int v109; // [rsp+C8h] [rbp-11h]
  __int64 v110; // [rsp+CCh] [rbp-Dh]
  __int64 v111; // [rsp+D4h] [rbp-5h]
  struct tagWND *v112; // [rsp+DCh] [rbp+3h]
  int v113; // [rsp+E4h] [rbp+Bh]

  v3 = 0;
  v4 = (struct tagWND **)(a3 + 14);
  LastTopMostWindow = a2;
  v8 = 0;
  if ( (struct tagWND *)a3[14] == a1 )
  {
    return;
  }
  if ( (unsigned __int64)a2 - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    v9 = *((_QWORD *)a2 + 3);
    v10 = 0LL;
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 8);
      if ( v11 )
      {
        v10 = *(_QWORD *)(v11 + 24);
      }
    }
    v12 = *((_QWORD *)a1 + 3);
    v13 = 0LL;
    if ( v12 )
    {
      v14 = *(_QWORD *)(v12 + 8);
      if ( v14 )
      {
        v13 = *(_QWORD *)(v14 + 24);
      }
    }
    if ( v10 != v13 )
    {
      if ( a3 == (__int64 *)GetDesktopWindow((__int64)a1) )
      {
        LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow((__int64)a1);
      }
      else
      {
        LastTopMostWindow = 0LL;
      }
    }
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3093);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3094);
  }
  v15 = *((_QWORD *)a1 + 5);
  if ( *(__int16 *)(v15 + 42) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3095);
    v15 = *((_QWORD *)a1 + 5);
  }
  v16 = a3[3];
  v17 = 0LL;
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 8);
    if ( v18 )
    {
      v17 = *(__int64 **)(v18 + 24);
    }
  }
  if ( a3 == v17 )
  {
    v19 = *(_DWORD *)(v15 + 236);
    v20 = 1;
    v21 = &gazbidOrder;
    while ( *v21 != v19 )
    {
      if ( v21[1] == v19 )
      {
        ++v8;
        break;
      }
      if ( v21[2] == v19 )
      {
        v8 += 2;
        break;
      }
      if ( v21[3] == v19 )
      {
        v8 += 3;
        break;
      }
      if ( v21[4] == v19 )
      {
        v8 += 4;
        break;
      }
      if ( v21[5] == v19 )
      {
        v8 += 5;
        break;
      }
      v21 += 6;
      v8 += 6;
      if ( v8 >= 0x12 )
      {
        break;
      }
    }
  }
  else
  {
    v20 = 0;
  }
  if ( LastTopMostWindow )
  {
    if ( LastTopMostWindow == (struct tagWND *)1 )
    {
      LastTopMostWindow = *v4;
      if ( *v4 && (*(_BYTE *)(*((_QWORD *)LastTopMostWindow + 5) + 20LL) & 0x20) == 0 )
      {
        while ( 1 )
        {
          v22 = *((_QWORD *)LastTopMostWindow + 11);
          if ( !v22 )
          {
            break;
          }
          if ( v20 )
          {
            v23 = 0;
            v24 = *(_DWORD *)(*(_QWORD *)(v22 + 40) + 236LL);
            v25 = &gazbidOrder;
            while ( *v25 != v24 )
            {
              if ( v25[1] == v24 )
              {
                ++v23;
                break;
              }
              if ( v25[2] == v24 )
              {
                v23 += 2;
                break;
              }
              if ( v25[3] == v24 )
              {
                v23 += 3;
                break;
              }
              if ( v25[4] == v24 )
              {
                v23 += 4;
                break;
              }
              if ( v25[5] == v24 )
              {
                v23 += 5;
                break;
              }
              v25 += 6;
              v23 += 6;
              if ( v23 >= 0x12 )
              {
                break;
              }
            }
            if ( v23 < v8 )
            {
              goto LABEL_62;
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(v22 + 40) + 20LL) & 0x20) != 0 )
          {
            break;
          }
          LastTopMostWindow = (struct tagWND *)*((_QWORD *)LastTopMostWindow + 11);
        }
        if ( !v20 )
        {
          goto LABEL_118;
        }
LABEL_62:
        if ( (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)LastTopMostWindow + 5) + 236LL)) >= v8 )
        {
          goto LABEL_118;
        }
      }
    }
    else
    {
      if ( !v20 )
      {
LABEL_118:
        if ( *(char *)(*((_QWORD *)LastTopMostWindow + 5) + 19LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3293);
        }
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3294);
        }
        v38 = *((_QWORD *)LastTopMostWindow + 11);
        v39 = (struct tagWND **)((char *)LastTopMostWindow + 88);
        if ( v38 )
        {
          v40 = *(_QWORD *)(v38 + 40);
          v41 = *((_QWORD *)a1 + 6);
          v104[0] = v38 + 96;
          v104[1] = a1;
          *(_QWORD *)(v40 + 80) = v41;
          HMAssignmentLock((__int64)v104, 0LL);
          v42 = *v39;
          if ( *v39 )
          {
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = *((_QWORD *)v42 + 6);
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = 0LL;
          }
          v98 = (struct tagWND **)((char *)a1 + 88);
          v99 = v42;
          HMAssignmentLock((__int64)&v98, 0LL);
        }
        v43 = *((_QWORD *)a1 + 5);
        v44 = *((_QWORD *)LastTopMostWindow + 6);
        v100 = (char *)a1 + 96;
        v101 = LastTopMostWindow;
        *(_QWORD *)(v43 + 80) = v44;
        HMAssignmentLock((__int64)&v100, 0LL);
        v45 = *((_QWORD *)LastTopMostWindow + 5);
        v46 = *((_QWORD *)a1 + 6);
        v102 = (_QWORD *)((char *)LastTopMostWindow + 88);
        v103 = a1;
        *(_QWORD *)(v45 + 72) = v46;
        v47 = (struct tagWND ***)&v102;
        goto LABEL_134;
      }
      v31 = 0;
      v32 = *(_DWORD *)(*((_QWORD *)LastTopMostWindow + 5) + 236LL);
      v33 = &gazbidOrder;
      while ( *v33 != v32 )
      {
        if ( v33[1] == v32 )
        {
          ++v31;
          break;
        }
        if ( v33[2] == v32 )
        {
          v31 += 2;
          break;
        }
        if ( v33[3] == v32 )
        {
          v31 += 3;
          break;
        }
        if ( v33[4] == v32 )
        {
          v31 += 4;
          break;
        }
        if ( v33[5] == v32 )
        {
          v31 += 5;
          break;
        }
        v33 += 6;
        v31 += 6;
        if ( v31 >= 0x12 )
        {
          break;
        }
      }
      if ( v8 <= v31 )
      {
        while ( 1 )
        {
          v34 = *((_QWORD *)LastTopMostWindow + 11);
          if ( !v34 )
          {
            goto LABEL_118;
          }
          v35 = 0;
          v36 = *(_DWORD *)(*(_QWORD *)(v34 + 40) + 236LL);
          v37 = &gazbidOrder;
          while ( *v37 != v36 )
          {
            if ( v37[1] == v36 )
            {
              ++v35;
              break;
            }
            if ( v37[2] == v36 )
            {
              v35 += 2;
              break;
            }
            if ( v37[3] == v36 )
            {
              v35 += 3;
              break;
            }
            if ( v37[4] == v36 )
            {
              v35 += 4;
              break;
            }
            if ( v37[5] == v36 )
            {
              v35 += 5;
              break;
            }
            v37 += 6;
            v35 += 6;
            if ( v35 >= 0x12 )
            {
              break;
            }
          }
          if ( v35 <= v8 )
          {
            goto LABEL_118;
          }
          LastTopMostWindow = (struct tagWND *)*((_QWORD *)LastTopMostWindow + 11);
        }
      }
      while ( 1 )
      {
        LastTopMostWindow = (struct tagWND *)*((_QWORD *)LastTopMostWindow + 12);
        if ( !LastTopMostWindow )
        {
          break;
        }
        if ( v8 <= (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)LastTopMostWindow + 5) + 236LL)) )
        {
          goto LABEL_118;
        }
      }
    }
  }
  v26 = *v4;
  if ( *v4 )
  {
    if ( v20 )
    {
      if ( (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)v26 + 5) + 236LL)) > v8 )
      {
        do
        {
          LastTopMostWindow = v26;
          v26 = (struct tagWND *)*((_QWORD *)v26 + 11);
          if ( !v26 )
          {
            break;
          }
          v28 = 0;
          v29 = *(_DWORD *)(*((_QWORD *)v26 + 5) + 236LL);
          v30 = v27;
          while ( *v30 != v29 )
          {
            if ( v30[1] == v29 )
            {
              ++v28;
              break;
            }
            if ( v30[2] == v29 )
            {
              v28 += 2;
              break;
            }
            if ( v30[3] == v29 )
            {
              v28 += 3;
              break;
            }
            if ( v30[4] == v29 )
            {
              v28 += 4;
              break;
            }
            if ( v30[5] == v29 )
            {
              v28 += 5;
              break;
            }
            v30 += 6;
            v28 += 6;
            if ( v28 >= 0x12 )
            {
              break;
            }
          }
        }
        while ( v28 > v8 );
        goto LABEL_118;
      }
      LastTopMostWindow = 0LL;
    }
    v48 = *((_QWORD *)v26 + 5);
    v49 = *((_QWORD *)a1 + 6);
    v102 = (_QWORD *)((char *)v26 + 96);
    v103 = a1;
    *(_QWORD *)(v48 + 80) = v49;
    HMAssignmentLock((__int64)&v102, 0LL);
    v50 = *v4;
    if ( *v4 )
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = *((_QWORD *)v50 + 6);
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = 0LL;
    }
    v100 = (char *)a1 + 88;
    v101 = v50;
    HMAssignmentLock((__int64)&v100, 0LL);
  }
  v51 = (__int64)*(v4 - 9);
  v52 = *((_QWORD *)a1 + 6);
  v98 = v4;
  v99 = a1;
  *(_QWORD *)(v51 + 56) = v52;
  v47 = &v98;
LABEL_134:
  HMAssignmentLock((__int64)v47, 0LL);
  *((_DWORD *)a1 + 80) |= 0x1000000u;
  v53 = 0;
  v54 = *v4;
  while ( v54 )
  {
    v55 = v54 == a1;
    v54 = (struct tagWND *)*((_QWORD *)v54 + 11);
    if ( v55 )
    {
      v53 = 1;
    }
  }
  v56 = *((_DWORD *)a1 + 80) | 0x2000000;
  if ( !v53 )
  {
    v56 = *((_DWORD *)a1 + 80) & 0xFDFFFFFF;
  }
  *((_DWORD *)a1 + 80) = v56;
  if ( (v56 & 0x2000000) != 0 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v57 = *((_QWORD *)a1 + 3);
    v58 = 0LL;
    if ( v57 )
    {
      v59 = *(_QWORD *)(v57 + 8);
      if ( v59 )
      {
        v58 = *(struct tagWND **)(v59 + 24);
      }
    }
    if ( a1 != v58 )
    {
      v60 = 0LL;
      if ( v57 )
      {
        v60 = *(struct tagWND **)(v57 + 104);
      }
      if ( a1 != v60 && a3 != (__int64 *)gTermIO[1] )
      {
        v61 = gptiCurrent;
        v62 = *(_QWORD *)(gptiCurrent + 464LL);
        if ( v62 )
        {
          v63 = *(__int64 **)(v62 + 8);
          v61 = *v63;
          if ( (*(_DWORD *)(*v63 + 64) & 1) != 0 && (*((_DWORD *)a1 + 80) & 0x2000000) != 0 )
          {
            v64 = (__int64 *)*((_QWORD *)a1 + 13);
            v65 = v64;
            if ( v64 )
            {
              while ( 1 )
              {
                v61 = v65[5];
                v66 = *(_BYTE *)(v61 + 31);
                if ( (v66 & 0x10) == 0 || (v66 & 0x20) != 0 && v65 != v64 )
                {
                  break;
                }
                if ( (*(_WORD *)(v61 + 42) & 0x2FFF) != 0x29D )
                {
                  v65 = (__int64 *)v65[13];
                  if ( v65 )
                  {
                    continue;
                  }
                }
                goto LABEL_159;
              }
            }
            else
            {
LABEL_159:
              EtwTraceDwmVisRgnDirty(*(_QWORD *)a1, *v64);
              v68 = *((_QWORD *)a1 + 13);
              if ( v68
                && (v69 = *((_QWORD *)a1 + 3)) != 0
                && (v70 = *(_QWORD *)(v69 + 8)) != 0
                && v68 == *(_QWORD *)(v70 + 24) )
              {
                v3 = 1;
              }
              else if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) && (*(_BYTE *)(v64[5] + 31) & 2) != 0 )
              {
                Prop = (CVisRgnTrackerProp *)GetProp((__int64)v64, CVisRgnTrackerProp::s_atom, 1u);
                if ( Prop )
                {
                  CVisRgnTrackerProp::MarkDirty(Prop, v67, v72);
                }
              }
              v73 = (__int128 *)*((_QWORD *)a1 + 18);
              v74 = CVisRgnTrackerProp::s_atom;
              *(_QWORD *)v107 = gDomainDummyLock;
              v107[8] = 0;
              memset(&v107[16], 0, 17);
              v75 = *((_QWORD *)v73 + 2);
              v105 = *v73;
              LOBYTE(v109) = 0;
              v106 = v75;
              v76 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v68, v67);
              if ( ExIsResourceAcquiredExclusiveLite(*v76) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
              {
                LOBYTE(v109) = 1;
                if ( v73 == (__int128 *)gObjDummyLock )
                {
                  v73 = 0LL;
                }
                *(_QWORD *)&v107[16] = v73;
                if ( !v107[32] )
                {
                  v77 = 0;
                  v78 = (tagObjLock **)&v107[16];
                  do
                  {
                    if ( *v78 )
                    {
                      tagObjLock::LockExclusive(*v78);
                    }
                    ++v77;
                    ++v78;
                  }
                  while ( !v77 );
                  v107[32] = 1;
                }
              }
              v80 = (CVisRgnTrackerProp *)RealGetProp(*((_QWORD *)a1 + 18), v74, 1LL);
              if ( (_BYTE)v109 && v107[32] )
              {
                v61 = *(_QWORD *)&v107[16];
                if ( *(_QWORD *)&v107[16] )
                {
                  tagObjLock::UnLockExclusive(*(tagObjLock **)&v107[16]);
                }
                v107[32] = 0;
              }
              if ( v80 )
              {
                CVisRgnTrackerProp::MarkDirty(v80, v79, v81);
              }
              for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
              {
                MarkDirtyWorker(i, v79);
              }
              if ( !v3 )
              {
                for ( j = (struct tagWND *)*((_QWORD *)a1 + 11); j; j = (struct tagWND *)*((_QWORD *)j + 11) )
                {
                  v61 = *(unsigned __int8 *)(*((_QWORD *)j + 5) + 31LL);
                  LOBYTE(v61) = v61 & 0x14;
                  if ( (_BYTE)v61 == 20 )
                  {
                    MarkDirtyWorker(j, v79);
                  }
                }
              }
            }
          }
        }
        v84 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
        if ( (unsigned __int64)LastTopMostWindow - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
        {
          LastTopMostWindow = *(struct tagWND **)LastTopMostWindow;
        }
        v85 = *a3;
        v86 = *(_QWORD *)a1;
        v87 = (void *)ReferenceDwmApiPort(v61);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(SGDGetSessionState(v88) + 32) + 13248LL));
        if ( v87 )
        {
          *(_DWORD *)v107 = 4718624;
          memset(&v107[6], 0, 32);
          v108 = 0;
          *(_WORD *)&v107[4] = 0x8000;
          v109 = 1073741842;
          v110 = v86;
          v111 = v85;
          v112 = LastTopMostWindow;
          v113 = v84;
          LpcRequestPort((__int64)v87, (__int64)v107);
          ObfDereferenceObject(v87);
        }
        for ( k = *((_QWORD *)a1 + 11); k; k = *(_QWORD *)(k + 88) )
        {
          v90 = *(_DWORD *)(k + 320);
          if ( (v90 & 0x2000000) == 0 )
          {
            *(_DWORD *)(k + 320) = v90 | 0x2000000;
            DirtyVisRgnTrackers(k);
            v91 = *(_DWORD *)(*(_QWORD *)(k + 40) + 236LL);
            v92 = HWInsertAfter(*(_QWORD *)(k + 96));
            v93 = *a3;
            v94 = v92;
            v95 = *(_QWORD *)k;
            v97 = (void *)ReferenceDwmApiPort(v96);
            DwmAsyncChildLink(v97, v95, v93, v94, v91);
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
  {
    TrackLayeredZorder(a1);
  }
}
