/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0011450
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C00125F0 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FB8C (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00111A4 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_Wait @ 0x1C001224C (USBPORT_Wait.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v3; // edx
  KIRQL v4; // al
  __int64 v5; // rdx
  __int64 v6; // r15
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // r12d
  unsigned __int16 v10; // di
  int RootHubPortStatus; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int *CompanionControllers; // rax
  __int64 v18; // rcx
  unsigned int *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int32 v22; // edx
  __int64 v23; // r8
  signed __int32 v24; // edx
  __int64 v25; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  KIRQL v29; // bl
  KIRQL v30; // bl
  bool v31; // zf
  ULONG_PTR v32; // r15
  KIRQL v33; // al
  KSPIN_LOCK *v34; // rcx
  int v35; // eax
  unsigned __int16 v36; // di
  PVOID v37; // rsi
  unsigned int v38; // r12d
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  KIRQL v42; // bl
  __int64 v43; // r8
  unsigned __int16 v44; // [rsp+20h] [rbp-50h]
  unsigned int v45; // [rsp+20h] [rbp-50h]
  unsigned __int16 v46; // [rsp+20h] [rbp-50h]
  unsigned int v47; // [rsp+24h] [rbp-4Ch] BYREF
  int v48; // [rsp+28h] [rbp-48h]
  int v49; // [rsp+2Ch] [rbp-44h]
  unsigned int v50; // [rsp+30h] [rbp-40h]
  unsigned int v51; // [rsp+34h] [rbp-3Ch]
  PVOID Object; // [rsp+38h] [rbp-38h]
  unsigned int *v53; // [rsp+40h] [rbp-30h]
  ULONG_PTR v54; // [rsp+48h] [rbp-28h]
  __int128 v55; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v54 = v1;
  v47 = 0;
  v55 = 0LL;
  v3 = *(_DWORD *)v1;
  v48 = 0;
  USBPORT_AssertSig(v1, v3, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 555828035;
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v55);
    v5 = *(_QWORD *)(a1 + 64);
    v6 = (unsigned int)v55;
    v7 = 0;
    v49 = v55;
    if ( *(_QWORD *)(v5 + 40) )
    {
      v8 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v8 = 2003845955;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = v6;
    }
    v9 = 0;
    v10 = 1;
    if ( (_DWORD)v6 )
    {
      do
      {
        v44 = v10;
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v10, (int *)&v47);
        v12 = *(_QWORD *)(a1 + 64);
        v13 = 1LL;
        if ( *(_QWORD *)(v12 + 40) )
        {
          v14 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_QWORD *)(v14 + 16) = (unsigned __int16)(v10 - 1);
          *(_DWORD *)v14 = 1131571299;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 24) = v47;
        }
        if ( !RootHubPortStatus )
        {
          v15 = v47;
          if ( (v47 & 0x100) == 0 )
          {
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v10);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v29);
            v15 = v47;
            v13 = 1LL;
            ++v9;
          }
          if ( (v15 & 0x80000) != 0 )
          {
            v48 = 1;
            v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v10);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v30);
          }
          LODWORD(v6) = v49;
        }
        ++v10;
        v7 = 0;
      }
      while ( v44 < (unsigned int)v6 );
      if ( v9 )
        USBPORT_Wait(v13, 100LL);
      if ( v48 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    v45 = 0;
    v16 = 0;
    CompanionControllers = USBPORT_FindCompanionControllers(a1, 1);
    v53 = CompanionControllers;
    v19 = CompanionControllers;
    if ( !CompanionControllers )
      goto LABEL_19;
    v31 = *CompanionControllers == 0;
    v50 = 0;
    if ( !v31 )
    {
      do
      {
        Object = *(PVOID *)&v19[2 * v7 + 2];
        v32 = *((_QWORD *)Object + 8);
        USBPORT_AssertSig(v32, *(_DWORD *)v32, 0x4F444648u);
        v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4696));
        v34 = (KSPIN_LOCK *)(v32 + 4696);
        if ( (*(_DWORD *)(v32 + 1676) & 6) != 0 )
        {
          KeReleaseSpinLock(v34, v33);
        }
        else
        {
          KeReleaseSpinLock(v34, v33);
          (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v32 + 1096) + 304LL))(*(_QWORD *)(v32 + 1088), &v55);
          v35 = v55;
          v51 = v55;
          if ( v48 )
            *(_DWORD *)(v32 + 1676) |= 0x20u;
          v36 = 0;
          if ( v35 )
          {
            v37 = Object;
            v38 = v45;
            do
            {
              v46 = v36 + 1;
              v39 = USBPORT_GetRootHubPortStatus(v32, v36 + 1, (int *)&v47);
              v40 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v40 + 40) )
              {
                v41 = *(_QWORD *)(v40 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
                *(_DWORD *)v41 = 1114794083;
                *(_QWORD *)(v41 + 8) = v37;
                *(_QWORD *)(v41 + 16) = v36;
                *(_QWORD *)(v41 + 24) = v47;
              }
              if ( !v39 && (v47 & 0x100) == 0 )
              {
                v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4704));
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v32 + 1096) + 344LL))(*(_QWORD *)(v32 + 1088), v46);
                KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4704), v42);
                ++v38;
              }
              ++v36;
            }
            while ( v46 < v51 );
            v7 = v50;
            v45 = v38;
            v19 = v53;
          }
        }
        ObfDereferenceObject(Object);
        v50 = ++v7;
      }
      while ( v7 < *v19 );
      v1 = v54;
      v16 = v45;
      LODWORD(v6) = v49;
    }
    ExFreePoolWithTag(v19, 0x70627375u);
    LOWORD(v7) = 0;
    if ( v16 )
    {
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v18 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v18 = 1098016867;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = v16;
      }
      USBPORT_Wait(v18, 100LL);
    }
    else
    {
LABEL_19:
      USBPORT_Wait(v18, 50LL);
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1886546019;
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
    }
    if ( (_DWORD)v6 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
          break;
        v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
        v23 = *(_QWORD *)(a1 + 64);
        v24 = v22 + 1;
        if ( *(_QWORD *)(v23 + 40) )
        {
          v25 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_QWORD *)(v25 + 16) = v24;
          *(_DWORD *)v25 = 829581411;
          *(_QWORD *)(v25 + 24) = (unsigned __int16)v7 + 1LL;
          *(_QWORD *)(v25 + 8) = 0LL;
        }
        LOWORD(v7) = v7 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(
          *(_QWORD *)(v1 + 1088),
          (unsigned __int16)v7,
          v23,
          0LL);
        _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
      }
      while ( (unsigned __int16)v7 < (unsigned int)v6 );
    }
    return 0LL;
  }
}
