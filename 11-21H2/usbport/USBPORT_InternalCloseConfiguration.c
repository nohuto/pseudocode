/*
 * XREFs of USBPORT_InternalCloseConfiguration @ 0x1C004015C
 * Callers:
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003AD20 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_SelectConfiguration @ 0x1C0040B30 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 */

void __fastcall USBPORT_InternalCloseConfiguration(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  _QWORD **v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  unsigned __int8 *v13; // r14
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // r12
  __int64 v18; // r13

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    USBPORT_AssertSig(*(_QWORD *)(a1 + 72), *(_DWORD *)v4, 0x48676643u);
    v7 = a2[8];
    v8 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 4LL);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v9 = 1195787107;
      *(_QWORD *)(v9 + 8) = v8;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v4;
    }
    v10 = (_QWORD **)(v4 + 16);
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == v10 )
        break;
      if ( (_QWORD **)v11[1] != v10 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
        __fastfail(3u);
      *v10 = v12;
      v13 = (unsigned __int8 *)(v11 - 1);
      v12[1] = v10;
      USBPORT_AssertSig((ULONG_PTR)(v11 - 1), *((_DWORD *)v11 - 2), 0x48786649u);
      v14 = a2[8];
      v15 = v13[32];
      if ( *(_QWORD *)(v14 + 40) )
      {
        v16 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v16 = 1481001315;
        *(_QWORD *)(v16 + 8) = v13;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = v4;
      }
      if ( (_BYTE)v15 )
      {
        v17 = (ULONG_PTR)(v13 + 40);
        v18 = v15;
        do
        {
          USBPORT_ClosePipe((int *)a1, a2, v17);
          v17 += 48LL;
          --v18;
        }
        while ( v18 );
      }
      ExFreePoolWithTag(v13, 0x70627375u);
    }
    ExFreePoolWithTag((PVOID)v4, 0x70627375u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  else
  {
    v5 = a2[8];
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1195787118;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = a1;
    }
  }
}
