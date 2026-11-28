/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C000B7B0 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_Core_InitTimeout @ 0x1C000B910 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C000BB30 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C000C050 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 */

__int64 __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v15; // r9
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  ULONG_PTR v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  int *v38; // rbx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(v3 + 4432);
  v11 = *(_QWORD *)(a1 + 64);
  if ( v10 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v35 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v35 = 828859000;
      *(_QWORD *)(v35 + 8) = a2;
      *(_QWORD *)(v35 + 16) = a1;
      *(_QWORD *)(v35 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v12 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  if ( *(_DWORD *)(v3 + 2536) )
  {
    v36 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v37 = 561013069;
      *(_QWORD *)(v37 + 8) = 0LL;
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = 0LL;
    }
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  else
  {
    NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
    if ( NextPriorityTransfer )
    {
      while ( 1 )
      {
        v16 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v16 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
        v17 = *(_QWORD *)(v16 + 24);
        if ( *(_DWORD *)(v17 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
        v18 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 812671309;
          *(_QWORD *)(v19 + 8) = 0LL;
          *(_QWORD *)(v19 + 16) = v17;
          *(_QWORD *)(v19 + 24) = NextPriorityTransfer;
          v18 = *(_QWORD *)(a1 + 64);
        }
        if ( *(_DWORD *)(NextPriorityTransfer + 112) == 1 )
          break;
        if ( *(_DWORD *)(NextPriorityTransfer + 112) == 4 )
        {
          if ( *(_QWORD *)(v18 + 40) )
          {
            v20 = *(_QWORD *)(v18 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
            *(_DWORD *)v20 = 896557389;
            *(_QWORD *)(v20 + 8) = 0LL;
            *(_QWORD *)(v20 + 16) = v17;
            *(_QWORD *)(v20 + 24) = NextPriorityTransfer;
          }
          if ( NextPriorityTransfer == *(_QWORD *)(v17 + 304) - 280LL )
          {
            LOBYTE(v15) = 1;
            USBPORT_Core_iSubmitTransferToMiniport(a1, a2, NextPriorityTransfer, v15);
          }
        }
        else if ( *(_QWORD *)(v18 + 40) )
        {
          v21 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v21 = 913334605;
          *(_QWORD *)(v21 + 8) = 0LL;
          *(_QWORD *)(v21 + 16) = v17;
          *(_QWORD *)(v21 + 24) = NextPriorityTransfer;
        }
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        if ( *(_DWORD *)v7 != 1869444181 )
          KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
        v22 = MEMORY[0xFFFFF78000000320];
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v23 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_QWORD *)(v23 + 8) = SHIDWORD(v22);
          *(_QWORD *)(v23 + 16) = (unsigned int)v22;
          *(_DWORD *)v23 = 1265593716;
          *(_QWORD *)(v23 + 24) = v7;
        }
        if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v22 > *(_QWORD *)(v7 + 40) )
        {
          *(_DWORD *)(v7 + 16) = 2;
          v38 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v38, *v38, 0x4F444648u);
          if ( v38[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, a2);
          goto LABEL_28;
        }
        if ( !NextPriorityTransfer )
          goto LABEL_28;
      }
      if ( *(_QWORD *)(v18 + 40) )
      {
        v26 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v26 = 879780173;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = v17;
        *(_QWORD *)(v26 + 24) = NextPriorityTransfer;
      }
      if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v28 = 1164144233;
        *(_QWORD *)(v28 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v28 + 16) = 0LL;
        *(_QWORD *)(v28 + 24) = v17;
      }
      v29 = *(_QWORD **)(v17 + 296);
      v30 = (_QWORD *)(NextPriorityTransfer + 264);
      if ( *v29 != v17 + 288 )
        __fastfail(3u);
      *v30 = v17 + 288;
      *(_QWORD *)(NextPriorityTransfer + 272) = v29;
      *v29 = v30;
      *(_QWORD *)(v17 + 296) = v30;
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v32 = 812929908;
        *(_QWORD *)(v32 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v32 + 16) = 5LL;
        *(_QWORD *)(v32 + 24) = 2LL;
        v31 = *(_QWORD *)(a1 + 64);
      }
      if ( *(_DWORD *)v31 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v31, 0x4F444648uLL, 0LL);
      v33 = *(_DWORD *)(NextPriorityTransfer + 112);
      if ( v33 == 1 || v33 == 4 )
        --*(_DWORD *)(v31 + 4368);
      v34 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
      *(_DWORD *)(NextPriorityTransfer + 616) = v34;
      v34 *= 2LL;
      *(_DWORD *)(NextPriorityTransfer + 8 * v34 + 620) = 5;
      *(_DWORD *)(NextPriorityTransfer + 8 * v34 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
      *(_DWORD *)(NextPriorityTransfer + 8 * v34 + 628) = 2;
      *(_DWORD *)(NextPriorityTransfer + 112) = 2;
      *(_DWORD *)(v3 + 2536) = 1;
      return USBPORT_Core_iMapTransfer(a1, a2, NextPriorityTransfer, v17, a3);
    }
    else
    {
LABEL_28:
      *(_DWORD *)(a2 + 296) = 0;
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v24 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      *(_DWORD *)(v24 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 4608), a3);
      return USBPORT_Xdpc_End(a1, a2);
    }
  }
}
