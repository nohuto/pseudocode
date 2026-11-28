/*
 * XREFs of USBPORT_PokeEndpoint @ 0x1C00131AC
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000867C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0008D90 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001331C (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C00133B0 (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C00134A0 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001370C (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, ULONG_PTR a2)
{
  int *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  __int64 CommonBuffer; // rdi
  int v11; // ebp
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  v13 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2u, 4);
  USBPORT_SetGlobalEndpointState(a1, a2, 18);
  v8 = *(_QWORD *)(a2 + 416);
  if ( v8 )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1, v8, v7);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (v2[330] & 0x400) == 0 )
    MPf_QueryEndpointRequirements(v2, a2, &v13);
  v9 = v13;
  if ( (_DWORD)v13 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, (unsigned int)v13, v7);
    if ( CommonBuffer )
      goto LABEL_9;
    v9 = v13;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( v9 )
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v11 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, a2, 13);
    goto LABEL_10;
  }
LABEL_9:
  *(_QWORD *)(a2 + 416) = CommonBuffer;
  v11 = 0;
LABEL_10:
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(CommonBuffer + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(CommonBuffer + 24);
  }
  if ( v11 >= 0 )
  {
    MPx_OpenEndpoint(v2, a2);
    USBPORT_SetGlobalEndpointState(a1, a2, 20);
    USBPORT_SetGlobalEndpointState(a1, a2, 4);
  }
  return (unsigned int)v11;
}
