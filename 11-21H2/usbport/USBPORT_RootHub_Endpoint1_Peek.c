/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F8B0
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FB8C (USBPORT_GetRootHubPortStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0019580 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  bool v5; // zf
  _DWORD *v6; // r15
  int v8; // r13d
  ULONG_PTR v9; // rdi
  KIRQL v10; // cl
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v12; // rsi
  unsigned int v13; // r12d
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  int RootHubPortStatus; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned int *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD v24[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp+18h]
  unsigned int *v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v5 = *(_DWORD *)(a2 + 16) == 1346724712;
  v6 = a3;
  v24[0] = 0;
  v8 = 1;
  if ( !v5 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2336));
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 || (*(_DWORD *)(v9 + 1328) & 0x10) != 0 || (*(_DWORD *)(v9 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
    return 1LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v12 = RootHubPdoExt;
  if ( !RootHubPdoExt )
    return 1LL;
  v13 = (*(unsigned __int8 *)(*((_QWORD *)RootHubPdoExt + 133) + 2LL) >> 3) + 1;
  if ( !v6 || *a4 < v13 )
    return 2;
  memset(v6, 0, *a4);
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(*((_QWORD *)v12 + 133) + 2LL) )
  {
    v14 = 1;
    while ( 1 )
    {
      v15 = v14;
      v25 = 0;
      RootHubPortStatus = USBPORT_GetRootHubPortStatus(v9, (unsigned __int16)v14, &v25);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        v19 = v14;
        *(_DWORD *)v18 = 829124709;
        *(_QWORD *)(v18 + 8) = v25;
        *(_QWORD *)(v18 + 16) = RootHubPortStatus;
        *(_QWORD *)(v18 + 24) = v14;
      }
      else
      {
        v19 = v14;
      }
      if ( RootHubPortStatus )
        return 2;
      if ( (v25 & 0x10000) != 0
        || (v25 & 0x20000) != 0
        || (v25 & 0x40000) != 0
        || (v25 & 0x80000) != 0
        || (v25 & 0x100000) != 0 )
      {
        v26[v19 >> 5] |= 1 << (v14 & 0x1F);
        v8 = 0;
      }
      ++v14;
      if ( v15 >= *(unsigned __int8 *)(*((_QWORD *)v12 + 133) + 2LL) )
      {
        v6 = v26;
        break;
      }
    }
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v9 + 1096) + 328LL))(*(_QWORD *)(v9 + 1088), v24) )
  {
    if ( (v24[0] & 0x10000) != 0 || (v24[0] & 0x20000) != 0 )
    {
      *v6 |= 1u;
      v8 = 0;
    }
    else if ( v8 )
    {
LABEL_26:
      v20 = v27;
      goto LABEL_27;
    }
    v20 = v27;
    *v27 = v13;
LABEL_27:
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_QWORD *)(v22 + 16) = *v20;
      *(_QWORD *)(v22 + 24) = v8;
      *(_DWORD *)v22 = 845901925;
      *(_QWORD *)(v22 + 8) = v6;
    }
    return (unsigned int)v8;
  }
  return 2;
}
