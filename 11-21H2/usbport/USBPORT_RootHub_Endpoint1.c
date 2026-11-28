/*
 * XREFs of USBPORT_RootHub_Endpoint1 @ 0x1C0006890
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     memset @ 0x1C0019580 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1(__int64 a1, ULONG_PTR a2, const void *a3, unsigned int a4)
{
  size_t v5; // r15
  unsigned int v8; // ebx
  ULONG_PTR v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  PVOID v13; // r14
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v5 = a4;
  v8 = 0;
  USBPORT_AssertSig(a2);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 808546373;
    *(_QWORD *)(v10 + 8) = a3;
    *(_QWORD *)(v10 + 16) = v5;
    *(_QWORD *)(v10 + 24) = 0LL;
    v9 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v9);
  if ( (*(_DWORD *)(v9 + 1328) & 0x10) != 0 || (*(_DWORD *)(v9 + 1676) & 0x40) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 842100805;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    return 1;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 232);
    if ( v11
      && *(_DWORD *)(a2 + 356)
      && ((v12 = *(_QWORD *)(v11 + 48), (*(_BYTE *)(v12 + 10) & 5) != 0)
        ? (v13 = *(PVOID *)(v12 + 24))
        : (v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u)),
          v13 && (v14 = *(_DWORD *)(a2 + 356), v14 >= (unsigned int)v5)) )
    {
      memset(v13, 0, v14);
      *(_DWORD *)(a2 + 196) = v5;
      *(_DWORD *)(v11 + 36) = v5;
      memmove(v13, a3, v5);
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 858878021;
        *(_QWORD *)(v16 + 8) = a3;
        *(_QWORD *)(v16 + 16) = v13;
        *(_QWORD *)(v16 + 24) = v5;
      }
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 825323589;
        *(_QWORD *)(v19 + 8) = v5;
        *(_QWORD *)(v19 + 16) = *(unsigned int *)(a2 + 356);
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      if ( v11 )
        *(_DWORD *)(v11 + 36) = 0;
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 875655237;
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      return 2;
    }
  }
  return v8;
}
