/*
 * XREFs of ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEAAHXZ
 *     ?Free@SURFACE@@SAXPEAV1@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vInit@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DEC_SHARE_REF_CNT
 *     EngAcquireSemaphore
 *     EngFreeUserMem
 *     EngSetLastError
 *     GreGetObjectOwner
 *     GreIsSemaphoreOwnedOrSharedByCurrentThread
 *     HmgRemoveObject
 *     W32GetCurrentThread
 */

__int64 __fastcall SURFACE::bDeleteSurface(__int64 a1, int a2, int a3)
{
  unsigned int v4; // esi
  void *v5; // r15
  void *v6; // r13
  __int64 v7; // r15
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _KPROCESS *v10; // rdx
  __int16 v11; // r12
  __int64 v12; // rax
  __int128 v13; // xmm0
  ULONG_PTR v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // r14
  int IsSemaphoreOwnedOrSharedByCurrentThread; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // r8d
  __int64 v24; // rcx
  void (*v25)(void); // rax
  __int64 v26; // rbx
  HANDLE v28; // rbx
  __int64 CurrentThread; // rax
  int v30; // r15d
  __int64 v31; // r14
  PVOID v32; // rbx
  __int64 CurrentProcess; // rax
  __int64 v34; // rax
  int v35; // ecx
  PVOID v36; // rdx
  __int64 *v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // [rsp+40h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  PEPROCESS Process; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  HSEMAPHORE v46; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+80h] [rbp-80h]
  unsigned int ObjectOwner; // [rsp+84h] [rbp-7Ch]
  struct HOBJ__ *v50; // [rsp+88h] [rbp-78h]
  HANDLE SecureHandle; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  PVOID Object[2]; // [rsp+B0h] [rbp-50h]
  __int128 v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+D0h] [rbp-30h]
  _OWORD v58[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v59[192]; // [rsp+110h] [rbp+10h] BYREF
  char v60; // [rsp+1E0h] [rbp+E0h] BYREF
  int v61; // [rsp+1E8h] [rbp+E8h]
  int v62; // [rsp+1F0h] [rbp+F0h]
  __int64 v63; // [rsp+1F8h] [rbp+F8h] BYREF

  v62 = a3;
  v61 = a2;
  v4 = 1;
  if ( a1 != SURFACE::pdibDefault && a1 )
  {
    v5 = 0LL;
    SecureHandle = 0LL;
    v6 = 0LL;
    v46 = 0LL;
    v44 = 0;
    if ( !*(_WORD *)(a1 + 100) )
    {
      v7 = *(_QWORD *)(a1 + 72);
      v6 = *(void **)(a1 + 224);
      SecureHandle = *(HANDLE *)(a1 + 192);
      v46 = *(HSEMAPHORE *)(a1 + 184);
      v44 = *(_DWORD *)(a1 + 216);
      v5 = (void *)(v7 - (unsigned __int16)*(_DWORD *)(a1 + 212));
    }
    v8 = *(_OWORD *)(a1 + 272);
    v9 = *(_OWORD *)(a1 + 288);
    v10 = *(_KPROCESS **)(a1 + 24);
    v11 = *(_WORD *)(a1 + 102);
    v54 = *(_QWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 136);
    v58[0] = v8;
    v53 = v12;
    v13 = *(_OWORD *)(a1 + 304);
    BaseAddress = *(PVOID *)(a1 + 72);
    v14 = *(_QWORD *)(a1 + 248);
    v58[2] = v13;
    RegionSize = v14;
    v15 = *(_OWORD *)(a1 + 584);
    LODWORD(v14) = *(_DWORD *)(a1 + 320);
    v58[1] = v9;
    Process = v10;
    v16 = *(_OWORD *)(a1 + 600);
    v48 = v14;
    *(_OWORD *)Object = v15;
    v57 = *(_QWORD *)(a1 + 616);
    v56 = v16;
    v17 = *(_QWORD *)(SGDGetSessionState() + 24);
    IsSemaphoreOwnedOrSharedByCurrentThread = GreIsSemaphoreOwnedOrSharedByCurrentThread(*(PERESOURCE *)(v17 + 80));
    NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
      (NEEDDYNAMICMODECHANGESHARELOCK *)&v60,
      IsSemaphoreOwnedOrSharedByCurrentThread == 0);
    v19 = *(_QWORD *)(a1 + 48);
    v45 = v19;
    if ( !v19 || (*(_DWORD *)(a1 + 112) & 0x400000) == 0 || (*(_DWORD *)(v19 + 40) & 1) == 0 )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded((NEEDDYNAMICMODECHANGESHARELOCK *)&v60);
    }
    v52 = 0LL;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v59);
    if ( (*(_DWORD *)(a1 + 112) & 0x400000) != 0 && v19 )
    {
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v52, (struct PDEVOBJ *)&v45);
      DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v59, (struct PDEVOBJ *)&v45);
    }
    else
    {
      DEVLOCKOBJ::vInit((DEVLOCKOBJ *)v59);
    }
    v50 = *(struct HOBJ__ **)a1;
    ObjectOwner = GreGetObjectOwner((unsigned int)v50, 5);
    LODWORD(v63) = 0;
    if ( !v62
      && !HmgRemoveObject(v50, 0, 1, *(_DWORD *)(v17 + 3192), 5, &v63)
      && (v61 != 1 || !HmgRemoveObjectImpl(v50, 0, 1, 2, 5, (unsigned int *)&v63)) )
    {
      if ( (_DWORD)v63 == 1 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          EngSetLastError(0xAAu);
          v4 = 0;
          goto LABEL_66;
        }
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 160)
          && ((*(_DWORD *)a1 & 0x800000) == 0 || !_bittest16((const signed __int16 *)(a1 + 102), 9u))
          && !_bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          v4 = 0;
LABEL_66:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v59);
          NEEDGRELOCK::vUnlock((NEEDGRELOCK *)&v52);
          NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v60);
          return v4;
        }
        v20 = *(_DWORD *)(a1 + 112);
        if ( (v20 & 0x800) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 320) )
          {
            *(_DWORD *)(a1 + 320) = 1;
            _InterlockedAdd((volatile signed __int32 *)(v17 + 176), 1u);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 112) = v20 | 0x1000000;
        }
      }
      DEC_SHARE_REF_CNT(a1);
      goto LABEL_66;
    }
    if ( v48 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 176));
      v19 = v45;
    }
    if ( qword_1C028CC98 && (int)qword_1C028CC98() >= 0 && qword_1C028CCA0 )
    {
      qword_1C028CCA0(a1, v21, v22, 0LL);
    }
    v23 = *(_DWORD *)(a1 + 112);
    if ( (v23 & 0x400000) != 0 && Process && v19 )
    {
      if ( !*(_QWORD *)(a1 + 48) )
      {
        v24 = *(_QWORD *)(a1 + 40);
        if ( v24 )
        {
          if ( MEMORY[0x6E8] != v24 )
          {
            LODWORD(v41) = 0;
            DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 356LL, 45LL, a1, v24, MEMORY[0x6E8], 0LL, 0LL, v41);
            goto LABEL_54;
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 116) & 9) != 0 )
      {
        v25 = *(void (**)(void))(v19 + 2640);
        if ( !v25 )
        {
          v25 = *(void (**)(void))(v19 + 3424);
          if ( !v25 )
          {
            goto LABEL_54;
          }
        }
      }
      else
      {
        v25 = *(void (**)(void))(v19 + 2752);
        if ( !v25 )
        {
          goto LABEL_54;
        }
        if ( (v23 & 0x40000) != 0 )
        {
          if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v45)
            && qword_1C028CCA8
            && (int)qword_1C028CCA8() >= 0
            && qword_1C028CCB0 )
          {
            qword_1C028CCB0(*(_QWORD *)(v19 + 1768), Process);
          }
          goto LABEL_54;
        }
      }
      v25();
    }
LABEL_54:
    if ( v6 )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v6);
      }
      goto LABEL_57;
    }
    if ( v44 )
    {
      if ( BaseAddress )
      {
        MmUnmapViewInSessionSpace(v5);
      }
      goto LABEL_57;
    }
    v28 = SecureHandle;
    if ( SecureHandle )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v28);
        if ( BaseAddress )
        {
          if ( v46 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
          }
          else
          {
            RegionSize = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          }
        }
      }
      goto LABEL_57;
    }
    if ( (v11 & 8) == 0 )
    {
      if ( (v11 & 0x800) != 0 )
      {
        v46 = *(HSEMAPHORE *)(v17 + 104);
        EngAcquireSemaphore(v46);
        v37 = *(__int64 **)(a1 + 264);
        if ( v37 )
        {
          v38 = a1 + 528;
          v39 = *(_QWORD *)(a1 + 528);
          if ( v39 != a1 + 528 )
          {
            if ( *(_QWORD *)(v39 + 8) != v38 || (v40 = *(_QWORD **)(a1 + 536), *v40 != v38) )
            {
              __fastfail(3u);
            }
            *v40 = v39;
            *(_QWORD *)(v39 + 8) = v40;
          }
          if ( BaseAddress && RegionSize )
          {
            MmUnmapViewOfSection(*v37, (__int64)BaseAddress);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)v58);
        if ( RegionSize )
        {
          ObfDereferenceObject((PVOID)RegionSize);
        }
        SEMOBJ::vUnlock((SEMOBJ *)&v46);
      }
      else if ( (v11 & 0x10) != 0 )
      {
        vFreeKernelSection((char *)BaseAddress);
      }
      goto LABEL_57;
    }
    if ( (v11 & 0x80u) == 0 )
    {
      EngFreeUserMem(BaseAddress);
LABEL_57:
      if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 )
      {
        LODWORD(v41) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"win32kfull.sys",
          356LL,
          4LL,
          (__int64)v50,
          (unsigned int)v63,
          ObjectOwner,
          0LL,
          0LL,
          v41);
      }
      SURFACE::Free((struct SURFACE *)a1);
      v26 = v53;
      if ( v53 && qword_1C028CCC8 && (int)qword_1C028CCC8() >= 0 && qword_1C028CCD0 )
      {
        qword_1C028CCD0(v26);
      }
      if ( v54 )
      {
        v63 = v54;
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v63);
      }
      goto LABEL_66;
    }
    CurrentThread = W32GetCurrentThread();
    v30 = DWORD2(v56);
    v31 = CurrentThread;
    v32 = Object[1];
    if ( DWORD2(v56) )
    {
      v32 = BaseAddress;
    }
    CurrentProcess = PsGetCurrentProcess();
    MmUnmapViewOfSection(CurrentProcess, (__int64)v32);
    if ( v31 && (v34 = *(_QWORD *)(v31 + 72)) != 0 )
    {
      v35 = *(_DWORD *)(v34 + 8);
    }
    else
    {
      if ( !(_DWORD)v57 )
      {
        if ( qword_1C028CCB8 && (int)qword_1C028CCB8() >= 0 && qword_1C028CCC0 )
        {
          qword_1C028CCC0(BaseAddress);
        }
        goto LABEL_94;
      }
      v35 = HIDWORD(v56);
    }
    Process = 0LL;
    if ( PsLookupProcessByProcessId((HANDLE)v35, &Process) >= 0 )
    {
      v36 = BaseAddress;
      if ( v30 )
      {
        v36 = Object[1];
      }
      MmUnmapViewOfSection((__int64)Process, (__int64)v36);
      ObfDereferenceObject(Process);
    }
LABEL_94:
    if ( !Object[0] )
    {
      KeBugCheckEx(0x50u, 0LL, 0LL, 0x6D626B47uLL, 0LL);
    }
    ObfDereferenceObject(Object[0]);
    goto LABEL_57;
  }
  return v4;
}
