/*
 * XREFs of USBPORT_Core_iCheckAbortList @ 0x1C000EAF0
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_AssertListEntryLog @ 0x1C0033790 (USBPORT_AssertListEntryLog.c)
 */

void __fastcall USBPORT_Core_iCheckAbortList(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rcx
  __int64 *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 **v19; // rcx
  ULONG_PTR v20; // rbx
  ULONG_PTR *v21; // rax
  ULONG_PTR **v22; // rcx
  ULONG_PTR v23; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
    v5 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v7 = *(__int64 **)(v5 + 4520);
  if ( v7 != (__int64 *)(v5 + 4520) )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 828468067;
        *(_QWORD *)(v9 + 8) = v7;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
      }
      v10 = v7 - 2;
      USBPORT_AssertSig((ULONG_PTR)(v7 - 2), *((_DWORD *)v7 + 12), 0x58726261u);
      v23 = USBPORT_EndpointFromHandle(v7[13]);
      USBPORT_AssertSig(v23, *(_DWORD *)(v23 + 16), 0x50456368u);
      if ( *(__int64 **)(a3 + 344) == v7 - 2 )
        break;
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 862022499;
        *(_QWORD *)(v12 + 8) = a3;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      v7 = (__int64 *)*v7;
      if ( v7 == (__int64 *)(v5 + 4520) )
        return;
    }
    USBPORT_AssertListEntryLog(a1, a3 + 328);
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) == v13 )
    {
      v15 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v15 == v13 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        v13[1] = 0LL;
        *(_QWORD *)(a3 + 344) = 0LL;
        if ( (__int64 *)v10[19] != v10 + 19 )
          return;
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 845245283;
          *(_QWORD *)(v17 + 8) = v10;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = 0LL;
        }
        v18 = (__int64 *)*v7;
        if ( *(__int64 **)(*v7 + 8) == v7 )
        {
          v19 = (__int64 **)v7[1];
          if ( *v19 == v7 )
          {
            *v19 = v18;
            v20 = v5 + 4536;
            v18[1] = (__int64)v19;
            v21 = (ULONG_PTR *)(v10 + 4);
            *v7 = 0LL;
            v7[1] = 0LL;
            v22 = *(ULONG_PTR ***)(v20 + 8);
            if ( *v22 == (ULONG_PTR *)v20 )
            {
              *v21 = v20;
              v10[5] = (__int64)v22;
              *v22 = v21;
              *(_QWORD *)(v20 + 8) = v21;
              *(_QWORD *)(v23 + 56) = 0LL;
              return;
            }
          }
        }
      }
    }
    __fastfail(3u);
  }
}
