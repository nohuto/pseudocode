/*
 * XREFs of USBPORT_RootHub_StandardCommand @ 0x1C00049B0
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000D810 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     MPf_SetWakeOnConnect @ 0x1C0004B20 (MPf_SetWakeOnConnect.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C003FD44 (USBPORT_MiniportStatus_TO_RHStatus.c)
 */

__int64 __fastcall USBPORT_RootHub_StandardCommand(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  _QWORD *v4; // r14
  unsigned int v9; // ebp
  _QWORD *RootHubPdoExt; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // r9
  __int64 v14; // rcx
  KSPIN_LOCK *v15; // rdi
  KIRQL v16; // al
  __int64 v17; // rdx
  KIRQL v18; // bl
  __int16 v20; // ax
  __int64 v21; // rdx
  __int64 v22; // rcx
  BOOL v23; // esi
  char v24; // dl
  __int64 v25; // r8
  unsigned int v26; // r10d
  const void *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rdx
  unsigned int v33; // eax

  v4 = *(_QWORD **)(a1 + 64);
  v9 = 2;
  USBPORT_AssertSig((ULONG_PTR)v4);
  RootHubPdoExt = (_QWORD *)USBPORT_GetRootHubPdoExt(a1);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = RootHubPdoExt;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 1296257906;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  if ( !*(_BYTE *)(a2 + 1) )
  {
    if ( *a4 >= 2 && !*(_WORD *)(a2 + 2) && *(_WORD *)(a2 + 6) == 2 && !*(_WORD *)(a2 + 4) && *(char *)a2 < 0 )
    {
      v33 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD *))(v4[137] + 312LL))(
              v4[136],
              a3,
              v11,
              RootHubPdoExt);
      *a4 = 2;
      return (unsigned int)USBPORT_MiniportStatus_TO_RHStatus(v33);
    }
    return v9;
  }
  if ( *(_BYTE *)(a2 + 1) != 1 )
  {
    if ( *(_BYTE *)(a2 + 1) == 3 )
    {
      if ( !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 && *(_WORD *)(a2 + 2) == 1 )
      {
        v15 = v4 + 588;
        v16 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
        v17 = 1LL;
LABEL_11:
        v18 = v16;
        v9 = MPf_SetWakeOnConnect(v4, v17);
        KeReleaseSpinLock(v15, v18);
        return v9;
      }
      return v9;
    }
    if ( *(_BYTE *)(a2 + 1) == 5 )
    {
      if ( *(_WORD *)(a2 + 4) )
        return v9;
      if ( *(_WORD *)(a2 + 6) )
        return v9;
      if ( *(char *)a2 < 0 )
        return v9;
      v9 = 0;
      *(_WORD *)(RootHubPdoExt[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
      v32 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v32 + 40) )
        return v9;
      v22 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v22 = 1145131890;
      *(_QWORD *)(v22 + 8) = 0LL;
      goto LABEL_55;
    }
    if ( *(_BYTE *)(a2 + 1) != 6 )
    {
      if ( *(_BYTE *)(a2 + 1) != 8 )
      {
        if ( *(_BYTE *)(a2 + 1) != 9 )
          return v9;
        if ( *(_WORD *)(a2 + 4) )
          return v9;
        if ( *(_WORD *)(a2 + 6) )
          return v9;
        if ( *(char *)a2 < 0 )
          return v9;
        v20 = *(_WORD *)(a2 + 2);
        if ( v20 != 35 )
        {
          if ( v20 )
            return v9;
        }
        *((_BYTE *)v13 + 1040) = v20;
        v9 = 0;
        v21 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v21 + 40) )
          return v9;
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 1128616818;
        *(_QWORD *)(v22 + 8) = *((unsigned __int8 *)v13 + 1040);
LABEL_55:
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
        return v9;
      }
      if ( *(_WORD *)(a2 + 2) || *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) != 1 || *(char *)a2 >= 0 )
        return v9;
      v23 = *a4 != 0;
      memmove(a3, RootHubPdoExt + 130, *a4 != 0);
      *a4 = v23;
      return 0;
    }
    v24 = *(_BYTE *)(a2 + 2);
    if ( *(_BYTE *)(a2 + 3) == 1 )
    {
      if ( v24 || *(char *)a2 >= 0 )
        return v9;
      v29 = *(_QWORD *)(a1 + 64);
      v27 = (const void *)RootHubPdoExt[131];
      v26 = 18;
      if ( !*(_QWORD *)(v29 + 40) )
        goto LABEL_45;
      v28 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v28 = 1396983666;
      *(_QWORD *)(v28 + 16) = 18LL;
    }
    else
    {
      if ( *(_BYTE *)(a2 + 3) != 2 || v24 || *(char *)a2 >= 0 )
        return v9;
      v25 = *(_QWORD *)(a1 + 64);
      v26 = 25;
      v27 = (const void *)RootHubPdoExt[132];
      if ( !*(_QWORD *)(v25 + 40) )
        goto LABEL_45;
      v28 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v28 = 1396918130;
      *(_QWORD *)(v28 + 16) = 25LL;
    }
    *(_QWORD *)(v28 + 24) = 0LL;
    *(_QWORD *)(v28 + 8) = v27;
LABEL_45:
    if ( !v27 )
      return v9;
    v30 = *a4;
    if ( *a4 >= v26 )
      v30 = v26;
    v31 = v30;
    memmove(a3, v27, v30);
    *a4 = v31;
    return 0;
  }
  if ( !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 && *(_WORD *)(a2 + 2) == 1 )
  {
    v15 = v4 + 588;
    v16 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
    v17 = 0LL;
    goto LABEL_11;
  }
  return v9;
}
