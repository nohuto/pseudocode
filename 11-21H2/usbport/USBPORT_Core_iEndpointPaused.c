/*
 * XREFs of USBPORT_Core_iEndpointPaused @ 0x1C000F720
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C000EFE0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_Get32BitFrameNumber @ 0x1C0010898 (MPf_Get32BitFrameNumber.c)
 */

void __fastcall USBPORT_Core_iEndpointPaused(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r15
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 812675141;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(int *)(a2 + 96);
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *(_QWORD **)(v2 + 4432);
  while ( v7 != (_QWORD *)(v2 + 4432) )
  {
    v8 = (ULONG_PTR)(v7 - 2);
    USBPORT_AssertSig((ULONG_PTR)(v7 - 2), *((_DWORD *)v7 + 8), 0x43787254u);
    v7 = (_QWORD *)*v7;
    v9 = USBPORT_EndpointFromHandle(*(_QWORD *)(v8 + 440));
    USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 16), 0x50456368u);
    if ( a2 == v9 && *(_DWORD *)(v8 + 112) == 8 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v8 + 108) & 0x20) == 0 )
      {
        if ( !*(_QWORD *)(v10 + 40) )
          goto LABEL_11;
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 879784005;
        *(_QWORD *)(v11 + 16) = 0LL;
        goto LABEL_10;
      }
      v12 = *(_QWORD *)(v8 + 232);
      v13 = *(_DWORD *)(v12 + 128) + *(_DWORD *)(v12 + 132);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v14 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v14 = 829452357;
        *(_QWORD *)(v14 + 8) = v8;
        *(_QWORD *)(v14 + 16) = v12;
        *(_QWORD *)(v14 + 24) = v13;
      }
      v15 = MPf_Get32BitFrameNumber(v2);
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 846229573;
        *(_QWORD *)(v17 + 8) = v8;
        *(_QWORD *)(v17 + 16) = v15;
        *(_QWORD *)(v17 + 24) = v13;
      }
      if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 || v15 - v13 - 2 < 0x7FFFFFFF )
      {
        v18 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v18 + 40) )
        {
          v11 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v11 = 863006789;
          *(_QWORD *)(v11 + 16) = v15;
LABEL_10:
          *(_QWORD *)(v11 + 8) = v8;
          *(_QWORD *)(v11 + 24) = 0LL;
        }
LABEL_11:
        USBPORT_Core_iCancelPriorityTransfer(a1, v8);
      }
    }
  }
}
