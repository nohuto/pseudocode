/*
 * XREFs of ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Allocate@SURFACE@@SAPEAV1@_KG@Z
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKKPEAPEAX00@Z
 *     ?dhpdev@SURFACE@@QEAAXPEAUDHPDEV__@@@Z
 *     ?Free@SURFACE@@SAXPEAV1@@Z
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vInit@W32PIDLOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngAllocUserMemEx
 *     EngFreeUserMem
 *     PALLOCMEM
 *     PALLOCNOZ
 *     W32GetCurrentThread
 *     Win32CreateSection
 *     Win32FreePool
 */

__int64 __fastcall SURFMEM::bCreateDIB(
        SURFMEM *this,
        struct _DEVBITMAPINFO *a2,
        void *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  unsigned int v11; // eax
  unsigned int v14; // esi
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  int v28; // eax
  int v29; // eax
  unsigned __int64 v30; // rcx
  __int64 v31; // r15
  _DWORD *v32; // r12
  int v33; // eax
  int v34; // eax
  PVOID v35; // rax
  __int64 v36; // r8
  SIZE_T v37; // rcx
  PVOID v38; // rax
  unsigned __int64 **v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // r8
  PVOID v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  PVOID v47; // rcx
  struct HOBJ__ *v48; // rdx
  __int64 v49; // rdx
  _WORD *v50; // r15
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 CurrentThread; // rax
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rcx
  SURFACE *v67; // rbx
  __int64 CurrentProcess; // rax
  __int128 v69; // xmm0
  _OWORD *v70; // rax
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  int BugCheckParameter4; // [rsp+20h] [rbp-C1h]
  PVOID Object; // [rsp+50h] [rbp-91h] BYREF
  int v75; // [rsp+58h] [rbp-89h]
  unsigned __int64 *v76; // [rsp+60h] [rbp-81h]
  void *v77; // [rsp+68h] [rbp-79h] BYREF
  __int64 v78; // [rsp+70h] [rbp-71h] BYREF
  __int64 v79; // [rsp+78h] [rbp-69h] BYREF
  __int128 v80; // [rsp+80h] [rbp-61h] BYREF
  __int128 v81; // [rsp+90h] [rbp-51h]
  __int128 v82; // [rsp+A0h] [rbp-41h]
  _BYTE v83[112]; // [rsp+B0h] [rbp-31h] BYREF
  PEPROCESS Process; // [rsp+130h] [rbp+4Fh] BYREF
  int v85; // [rsp+138h] [rbp+57h]
  PVOID pv; // [rsp+140h] [rbp+5Fh] BYREF
  void *v87; // [rsp+148h] [rbp+67h]

  v87 = a4;
  pv = a3;
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = 0LL;
  v11 = *((_DWORD *)a2 + 1);
  v85 = 0;
  v14 = 1;
  v15 = 0LL;
  if ( v11 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v16 = *((unsigned int *)a2 + 2);
  if ( (unsigned int)v16 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v17 = v11;
  v18 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 6u )
  {
    v28 = v18 - 7;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( (unsigned int)(v29 - 1) > 1 )
        {
          return 0LL;
        }
      }
    }
    LODWORD(v24) = 0;
    v15 = 1LL;
    goto LABEL_24;
  }
  if ( v18 == 6 )
  {
    v24 = 4 * v17;
  }
  else
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 != 1 )
            {
              return 0LL;
            }
            v23 = 3 * (v17 + 1);
          }
          else
          {
            v23 = 2 * v17 + 2;
          }
        }
        else
        {
          v23 = v17 + 3;
        }
        v24 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_18;
      }
      v25 = 0x7FFFFFFFFFFFFFFCLL;
      v26 = (unsigned __int64)(v17 + 7) >> 1;
    }
    else
    {
      v25 = 0x1FFFFFFFFFFFFFFCLL;
      v26 = (unsigned __int64)(v17 + 31) >> 3;
    }
    v24 = v25 & v26;
  }
LABEL_18:
  if ( v24 > 0x7FFFFFFF )
  {
    return 0LL;
  }
LABEL_24:
  Object = 0LL;
  v75 = 0;
  v77 = 0LL;
  LOBYTE(Process) = 0;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  if ( !a3 )
  {
    if ( (_DWORD)v15 )
    {
      v30 = *((unsigned int *)a2 + 3);
    }
    else
    {
      v30 = (unsigned int)v24 * v16;
    }
    v31 = v30 + 856;
    if ( v30 + 856 < v30 || (unsigned __int64)v31 > 0x7FFFFFFF )
    {
      return 0LL;
    }
    v32 = (_DWORD *)((char *)a2 + 24);
    v33 = *((_DWORD *)a2 + 6);
    if ( (v33 & 0x40000) != 0 && v31 > 4096 )
    {
      v33 |= 8u;
      *v32 = v33;
    }
    if ( (v33 & 8) != 0 )
    {
      if ( (v33 & 0x80u) == 0 )
      {
        v34 = EngAllocUserMemEx((int)v31, v16, &pv);
      }
      else
      {
        v34 = AllocateSharedSection(v31, v16, &Object, &v77, &pv);
      }
      if ( v34 < 0 )
      {
        return 0LL;
      }
      v15 = (unsigned __int64)pv;
      v35 = Object;
    }
    else
    {
      if ( (v33 & 0x810) == 0 )
      {
        goto LABEL_50;
      }
      if ( (v33 & 0x800) != 0 )
      {
        W32PIDLOCK::vInit((W32PIDLOCK *)&v80);
        if ( !*((_QWORD *)&v82 + 1) )
        {
          return 0LL;
        }
        v78 = (unsigned int)(v31 - 856);
        Win32CreateSection((__int64 *)&Object, 6LL, v36, (__int64)&v78, BugCheckParameter4, 138412032);
        v35 = Object;
        if ( !Object )
        {
          W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v80);
          return 0LL;
        }
      }
      else
      {
        AllocateKernelSection(v31, v16, &pv);
        v35 = Object;
      }
      v15 = (unsigned __int64)pv;
      if ( !pv && !v35 )
      {
LABEL_50:
        v37 = (unsigned int)(v31 - 856);
        if ( (*v32 & 2) != 0 )
        {
          v38 = PALLOCNOZ(v37, 0x6D627047u);
        }
        else
        {
          v38 = PALLOCMEM(v37, 0x6D627047u);
        }
        pv = v38;
        LOBYTE(Process) = 1;
        if ( !v38 )
        {
          return 0LL;
        }
        goto LABEL_64;
      }
      v85 = *v32 & 0x800 | 0x10;
    }
    if ( v15 || v35 )
    {
      goto LABEL_64;
    }
    goto LABEL_50;
  }
  if ( a9 )
  {
    v15 = (_DWORD)v15 ? *((unsigned int *)a2 + 3) : (unsigned int)v24 * v16;
    if ( v15 > 0x7FFFFFFF )
    {
      return 0LL;
    }
  }
  v32 = (_DWORD *)((char *)a2 + 24);
  if ( (*((_DWORD *)a2 + 6) & 0x800) != 0 )
  {
    W32PIDLOCK::vInit((W32PIDLOCK *)&v80);
    if ( !*((_QWORD *)&v82 + 1) )
    {
      return 0LL;
    }
    v85 = 2048;
    v75 = 1;
  }
LABEL_64:
  v39 = SURFACE::Allocate(v15);
  *(_QWORD *)this = v39;
  if ( v39 )
  {
    v76 = *(unsigned __int64 **)((char *)a2 + 4);
    v39[7] = v76;
    *(_WORD *)(*(_QWORD *)this + 100LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 224LL) = 0LL;
    v48 = (struct HOBJ__ *)*((_QWORD *)a2 + 2);
    if ( v48 )
    {
      EPALOBJ::EPALOBJ((EPALOBJ *)&v79, v48);
      v49 = *(_QWORD *)this;
      if ( v79 )
      {
        *(_QWORD *)(v49 + 128) = v79;
        v79 = 0LL;
      }
      else
      {
        *(_QWORD *)(v49 + 128) = 0LL;
      }
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v79);
      v50 = (_WORD *)((char *)a2 + 24);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
      v50 = v32;
    }
    *(_QWORD *)(*(_QWORD *)this + 72LL) = pv;
    v51 = *(_QWORD *)this;
    pv = 0LL;
    *(_BYTE *)(v51 + 688) = (_BYTE)Process;
    *(_DWORD *)(*(_QWORD *)this + 96LL) = *(_DWORD *)a2;
    *(_WORD *)(*(_QWORD *)this + 102LL) = v85 | *v50 & 0x89;
    *(_DWORD *)(*(_QWORD *)this + 208LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    *(_QWORD *)(*(_QWORD *)this + 184LL) = v87;
    *(_DWORD *)(*(_QWORD *)this + 212LL) = a5;
    *(_QWORD *)(*(_QWORD *)this + 192LL) = a6;
    *(_QWORD *)(*(_QWORD *)this + 200LL) = a7;
    *(_DWORD *)(*(_QWORD *)this + 216LL) = a10;
    *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
    SURFACE::dhpdev(*(SURFACE **)this, 0LL);
    *(_DWORD *)(*(_QWORD *)this + 112LL) = *(_DWORD *)v50 & 0x40000;
    if ( (*(_DWORD *)v50 & 0x4000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)this + 112LL) |= 0x4000000u;
    }
    v52 = *(_QWORD *)this;
    v76 = 0LL;
    *(_QWORD *)(v52 + 136) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 152LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 168LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 176LL) = 0LL;
    SURFACE::hdev(*(SURFACE **)this, 0LL);
    *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
    CurrentThread = W32GetCurrentThread();
    if ( CurrentThread )
    {
      *(_QWORD *)(CurrentThread + 304) = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)this + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 256LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 264LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 648LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 656LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 116LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 120LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 568LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 560LL) = 0LL;
    v54 = (_QWORD *)(*(_QWORD *)this + 232LL);
    v54[1] = v54;
    *v54 = v54;
    *(_DWORD *)(*(_QWORD *)this + 320LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 324LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 632LL) = 0LL;
    v55 = (_QWORD *)(*(_QWORD *)this + 528LL);
    v55[1] = v55;
    *v55 = v55;
    *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
    if ( v75 )
    {
      *(_DWORD *)(*(_QWORD *)this + 116LL) |= 1u;
    }
    if ( a6 && !a10 )
    {
      *(_WORD *)(*(_QWORD *)this + 102LL) |= 4u;
    }
    v56 = *(_QWORD *)this;
    if ( (unsigned int)(*(_DWORD *)a2 - 7) <= 3 )
    {
      *(_WORD *)(v56 + 102) &= ~0x800u;
      *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
      *(_DWORD *)(*(_QWORD *)this + 64LL) = *((_DWORD *)a2 + 3);
      if ( (unsigned int)(*(_DWORD *)a2 - 9) <= 1 )
      {
        *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
      }
    }
    else
    {
      *(_DWORD *)(v56 + 64) = *((_DWORD *)a2 + 2) * v24;
      v57 = *(_QWORD *)this;
      if ( (*(_DWORD *)v50 & 1) != 0 )
      {
        *(_DWORD *)(v57 + 88) = v24;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
      }
      else
      {
        *(_DWORD *)(v57 + 88) = -(int)v24;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL)
                                            + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 64LL) - v24);
      }
    }
    v58 = *(_QWORD *)this;
    if ( *(char *)(*(_QWORD *)this + 102LL) < 0 )
    {
      *(_QWORD *)(v58 + 584) = Object;
      *(_QWORD *)(*(_QWORD *)this + 592LL) = v77;
      *(_QWORD *)(*(_QWORD *)this + 600LL) = (char *)v77
                                           + *(_QWORD *)(*(_QWORD *)this + 80LL)
                                           - *(_QWORD *)(*(_QWORD *)this + 72LL);
      *(_DWORD *)(*(_QWORD *)this + 608LL) = 1;
      v59 = W32GetCurrentThread();
      if ( v59 && (v60 = *(_QWORD *)(v59 + 72)) != 0 )
      {
        v58 = *(_QWORD *)this;
        *(_DWORD *)(*(_QWORD *)this + 612LL) = *(_DWORD *)(v60 + 8);
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 1;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)this + 612LL) = 0;
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 0;
      }
    }
    v61 = SGDGetSessionState(v58);
    v62 = *(_QWORD *)this;
    *(_DWORD *)(v62 + 92) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v61 + 24) + 6492LL));
    HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v83);
    if ( HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v83, *(struct OBJECT **)this, 1u, a8 != 0, 5) )
    {
      v65 = a11;
      *((_DWORD *)this + 3) = a11;
      if ( v65 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)this + 12LL), 1u);
      }
      v66 = *(_QWORD *)this;
      *(_QWORD *)(v66 + 32) = **(_QWORD **)this;
      v67 = *(SURFACE **)this;
      CurrentProcess = PsGetCurrentProcess(v66, v63, v64);
      SURFACE::vAppContainerOwner(v67, CurrentProcess);
    }
    else
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 128LL) )
      {
        v78 = *(_QWORD *)(*(_QWORD *)this + 128LL);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v78);
        *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
      }
      SURFACE::Free(*(struct SURFACE **)this);
      *(_QWORD *)this = 0LL;
      v14 = 0;
    }
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v83);
    if ( v14 )
    {
      if ( (*(_WORD *)(*(_QWORD *)this + 102LL) & 0x800) != 0 && *((_QWORD *)&v82 + 1) )
      {
        v69 = v80;
        *(_QWORD *)(*(_QWORD *)this + 248LL) = Object;
        v70 = *(_OWORD **)this;
        v71 = v81;
        v70[17] = v69;
        v72 = v82;
        v70[18] = v71;
        v70[19] = v72;
        *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 112LL) |= 0x200u;
      }
      return v14;
    }
  }
  else
  {
    v14 = 0;
  }
  if ( pv || Object )
  {
    if ( (*v32 & 8) != 0 )
    {
      if ( (*v32 & 0x80u) == 0 )
      {
        EngFreeUserMem(pv);
      }
      else
      {
        v42 = W32GetCurrentThread();
        if ( *(_QWORD *)(v42 + 72) )
        {
          v44 = pv;
          v45 = PsGetCurrentProcess(v41, v40, v43);
          MmUnmapViewOfSection(v45, (__int64)v44);
          v46 = *(_QWORD *)(v42 + 72);
          Process = 0LL;
          if ( PsLookupProcessByProcessId((HANDLE)*(int *)(v46 + 8), &Process) >= 0 )
          {
            MmUnmapViewOfSection((__int64)Process, (__int64)v77);
            ObfDereferenceObject(Process);
          }
          v47 = Object;
          if ( !Object )
          {
            KeBugCheckEx(0x50u, 0LL, 0LL, 0x6D626B47uLL, 0LL);
          }
LABEL_118:
          ObfDereferenceObject(v47);
        }
      }
    }
    else
    {
      if ( (v85 & 0x800) == 0 )
      {
        if ( (v85 & 0x10) != 0 )
        {
          vFreeKernelSection((char *)pv);
        }
        else if ( (_BYTE)Process && pv )
        {
          Win32FreePool((char *)pv);
        }
        return v14;
      }
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v80);
      if ( !v75 )
      {
        v47 = Object;
        if ( !Object )
        {
          KeBugCheckEx(0x50u, 0LL, 0LL, 0x6D626B47uLL, 0LL);
        }
        goto LABEL_118;
      }
    }
  }
  return v14;
}
