/*
 * XREFs of MiUnmapViewOfSection
 * Callers:
 *     AlpcViewDestroyProcedure
 *     EtwpCoverageEnsureUserModeView
 *     IopCloseIoRing
 *     MiMapViewOfSection
 *     MiUnmapImageForEnclaveUse
 *     MiUnmapImageInSystemSpace
 *     MmUnmapViewOfSection
 *     NtMapCMFModule
 *     NtUnmapViewOfSectionEx
 *     PsShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     DbgkUnMapViewOfSection
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckSecuredVad
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLocateVadEvent
 *     MiObtainReferencedVadEx
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVad
 *     MiUnmapVad
 *     MiUpdateVadStartVpn
 *     MiVadMapsLargeImage
 *     PerfLogImageUnload
 */

__int64 __fastcall MiUnmapViewOfSection(__int64 BugCheckParameter1, unsigned __int64 a2, int a3, int a4)
{
  char *v4; // rsi
  _KPROCESS *Process; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // r9
  unsigned __int64 v13; // rbp
  __int64 v14; // r12
  int v15; // ebx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rbx
  __int64 v20; // r15
  unsigned __int16 *v21; // rbp
  unsigned int v22; // r8d
  unsigned int v23; // edx
  int v24; // r8d
  int v25; // edx
  unsigned __int64 VadEvent; // rax
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rbp
  unsigned __int64 v30; // rax
  int v31[2]; // [rsp+50h] [rbp-88h] BYREF
  int v32; // [rsp+58h] [rbp-80h]
  int v33; // [rsp+5Ch] [rbp-7Ch]
  _OWORD v34[3]; // [rsp+60h] [rbp-78h] BYREF

  v31[0] = 0;
  v32 = 0;
  v4 = 0LL;
  memset(v34, 0, sizeof(v34));
  v31[1] = a3;
  v33 = a4 & 0x4000000;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (a4 & 0x4000000) != 0 && a2 != (a2 & 0xFFFFFFFFFFFFF000uLL) )
  {
    return 3221225712LL;
  }
  if ( Process != (_KPROCESS *)BugCheckParameter1 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v34);
    v32 = 1;
  }
  v8 = MiObtainReferencedVadEx(a2, 1, v31);
  v9 = v8;
  if ( !v8 )
  {
    v15 = v31[0];
    if ( v31[0] == -1073741664 )
    {
      v15 = -1073741799;
    }
    goto LABEL_15;
  }
  v10 = *(_DWORD *)(v8 + 48);
  v11 = v10 >> 4;
  if ( (v10 & 0x200000) == 0 || (v11 & 7) == 1 )
  {
    v12 = *(unsigned int *)(v8 + 24);
    v13 = (v12 | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32)) << 12;
    if ( (v11 & 7) == 2 && (v10 & 0xF80) == 0x380 )
    {
      v4 = (char *)((v12 | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32)) << 12);
    }
    v14 = ((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
         - (v12 | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
         + 1) << 12;
    if ( (v10 & 8) != 0 && (*(_DWORD *)(BugCheckParameter1 + 1124) & 0x20) == 0 )
    {
      v31[0] = MiCheckSecuredVad(v8, v13, v14, 0x55u, KeGetCurrentThread()->PreviousMode);
      v15 = v31[0];
      if ( v31[0] < 0 )
      {
        goto LABEL_50;
      }
    }
    if ( v33 )
    {
      if ( v13 != a2 || (VadEvent = MiLocateVadEvent(v9, 128)) == 0 )
      {
        v15 = -1073741800;
        goto LABEL_50;
      }
      v27 = *(_QWORD *)(VadEvent + 8);
      *(_QWORD *)(VadEvent + 8) = 0LL;
      v28 = KeAbPreAcquire(v27 + 40, 0LL, 0LL);
      v29 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v27 + 40, v28, v27 + 40);
      }
      if ( v29 )
      {
        *(_BYTE *)(v29 + 18) = 1;
      }
      MiUpdateVadStartVpn(v27, *(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32));
      *(_DWORD *)(v27 + 28) = *(_DWORD *)(v9 + 28);
      *(_BYTE *)(v27 + 33) = *(_BYTE *)(v9 + 33);
    }
    if ( v4 && (unsigned int)MiVadMapsLargeImage(v9) )
    {
      v30 = MiLocateVadEvent(v17, 16);
      v4 += 0x10000 * (unsigned __int64)*(unsigned __int8 *)(v30 + 8);
      v14 = *(_QWORD *)(v30 + 16) << 12;
    }
    if ( (PerfGlobalGroupMask & 4) != 0 )
    {
      if ( v4 )
      {
        if ( *(_QWORD *)(BugCheckParameter1 + 1088) )
        {
          if ( (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x1000) == 0 )
          {
            v18 = *(__int64 **)(v9 + 72);
            v19 = (__int64 *)*v18;
            if ( *v18 )
            {
              if ( v19[8] )
              {
                v20 = *v19;
                v21 = (unsigned __int16 *)MiReferenceControlAreaFile(*v18);
                if ( (*(_DWORD *)(v9 + 64) & 0x8000000) != 0 )
                {
                  v24 = 0;
                  v25 = 0;
                }
                else
                {
                  v22 = *(unsigned __int8 *)(v20 + 15);
                  v23 = v22 >> 1;
                  v24 = v22 >> 4;
                  v25 = v23 & 7;
                }
                PerfLogImageUnload(
                  v21 + 44,
                  v21,
                  BugCheckParameter1,
                  v4,
                  v14,
                  *(_DWORD *)(*(_QWORD *)(v20 + 56) + 60LL),
                  v24,
                  v25,
                  1);
                MiDereferenceControlAreaFile((__int64)v19, (unsigned __int64)v21);
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v9 + 48) & 0x70) == 0x10 )
    {
      MiDeleteVad((PVOID)v9);
    }
    else
    {
      MiUnmapVad((_QWORD **)v9);
    }
    v15 = 0;
    goto LABEL_15;
  }
  v15 = -1073741799;
LABEL_50:
  MiUnlockAndDereferenceVad((PVOID)v9);
LABEL_15:
  if ( v32 )
  {
    KiUnstackDetachProcess((__int64 *)v34, 0);
  }
  if ( v15 >= 0 )
  {
    if ( v4 )
    {
      DbgkUnMapViewOfSection((_KPROCESS *)BugCheckParameter1, (__int64)v4);
    }
  }
  return (unsigned int)v15;
}
