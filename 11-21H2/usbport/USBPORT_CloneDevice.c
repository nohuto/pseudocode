/*
 * XREFs of USBPORT_CloneDevice @ 0x1C0006E00
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0018D70 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0002040 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0004D40 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_AddPipeHandle @ 0x1C0004E50 (USBPORT_AddPipeHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C0004ED4 (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0008D90 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001331C (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C00133B0 (MPx_OpenEndpoint.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     MPf_SetEndpointStatus @ 0x1C0018938 (MPf_SetEndpointStatus.c)
 *     USBPORT_iShiftReferenceTt @ 0x1C0018E6C (USBPORT_iShiftReferenceTt.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0019054 (USBPORT_FreeUsbAddress.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     MPf_PokeEndpoint @ 0x1C0026600 (MPf_PokeEndpoint.c)
 *     MPf_SetEndpointDataToggle @ 0x1C0026C04 (MPf_SetEndpointDataToggle.c)
 *     MPf_UsbxPokeEndpoint @ 0x1C0026FB4 (MPf_UsbxPokeEndpoint.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_CloneDevice(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  const void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // r12
  _QWORD *v16; // rdi
  _QWORD *v17; // r14
  _QWORD **v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  _QWORD *v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // r14
  __int64 *v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  bool v34; // zf
  _QWORD *v35; // rdi
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  struct _KEVENT *v39; // rdx
  __int64 v40; // rdx
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // [rsp+20h] [rbp-30h]
  int v48; // [rsp+20h] [rbp-30h]
  int v49; // [rsp+20h] [rbp-30h]
  ULONG_PTR v50; // [rsp+40h] [rbp-10h]
  __int64 v51; // [rsp+48h] [rbp-8h] BYREF
  int v52; // [rsp+90h] [rbp+40h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a1[8];
  v52 = 0;
  v53 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !USBPORT_NeoValidDeviceHandle((__int64)a1, a2, a3, 0LL, v47, 0, 0)
    || !USBPORT_NeoValidDeviceHandle((__int64)a1, a3, v9, 0LL, v48, 0, 0) )
  {
    return 3221225629LL;
  }
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 728656963;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = (const void *)(a2 + 529);
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) == 0 )
    v12 = (const void *)(a2 + 132);
  if ( RtlCompareMemory((const void *)(a3 + 132), v12, 0x12uLL) != 18 )
    return 3221225473LL;
  LOBYTE(v49) = 0;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, (struct _KEVENT *)a2, 6u, 0);
  v13 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v13;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v14 = *(_QWORD *)(v13 + 8);
    LOWORD(v53) = 2304;
    HIDWORD(v53) = 0;
    WORD1(v53) = *(unsigned __int8 *)(v14 + 5);
    USBPORT_SendCommand(a3, (_DWORD)a1, (unsigned int)&v53, 0, 0, 0LL, (__int64)&v52);
    if ( v52 < 0 )
      v7 = USBPORT_SetUSBDError(0LL, v52);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v16 = (_QWORD *)*v15;
        if ( (_QWORD *)*v15 != v15 )
        {
          for ( ; v16; v16 = (_QWORD *)*v16 )
          {
            if ( v16 == v15 )
              break;
            USBPORT_AssertSig((ULONG_PTR)(v16 - 1));
            if ( *((_BYTE *)v16 + 16) )
            {
              WORD1(v53) = *((unsigned __int8 *)v16 + 23);
              HIDWORD(v53) = *((unsigned __int8 *)v16 + 22);
              LOWORD(v53) = 2817;
              v42 = USBPORT_SendCommand(a3, (_DWORD)a1, (unsigned int)&v53, 0, 0, 0LL, (__int64)&v52);
              v43 = a1[8];
              if ( *(_QWORD *)(v43 + 40) )
              {
                v44 = *(_QWORD *)(v43 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
                *(_DWORD *)v44 = 843467123;
                *(_QWORD *)(v44 + 8) = v42;
                *(_QWORD *)(v44 + 16) = *((unsigned __int8 *)v16 + 23);
                *(_QWORD *)(v44 + 24) = *((unsigned __int8 *)v16 + 22);
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v17 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v17 != v17 )
    {
      v35 = *(_QWORD **)(a2 + 208);
      if ( (_QWORD *)*v35 != v17
        || (v36 = (_QWORD *)v35[1], (_QWORD *)*v36 != v35)
        || (*(_QWORD *)(a2 + 208) = v36,
            *v36 = v17,
            USBPORT_AssertSig((ULONG_PTR)(v35 - 2)),
            *((_WORD *)v35 - 4) = *(_WORD *)(a3 + 4),
            v37 = (_QWORD *)(a3 + 200),
            v38 = *(_QWORD *)(a3 + 200),
            *(_QWORD *)(v38 + 8) != a3 + 200) )
      {
LABEL_76:
        __fastfail(3u);
      }
      *v35 = v38;
      v35[1] = v37;
      *(_QWORD *)(v38 + 8) = v35;
      *v37 = v35;
      USBPORT_iShiftReferenceTt(a1, v35 - 2, a2, a3, v49);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_22:
  v18 = (_QWORD **)(a2 + 176);
  while ( 1 )
  {
    v19 = *v18;
    if ( *v18 == v18 )
      break;
    v50 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v50 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v50);
    }
    v20 = a1[8];
    v21 = v19 - 4;
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v22 = 1162759235;
      *(_QWORD *)(v22 + 8) = v21;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v19 - 4));
    v23 = *v19;
    if ( *(_QWORD **)(*v19 + 8LL) != v19 )
      goto LABEL_76;
    v24 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v24 != v19 )
      goto LABEL_76;
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    *v19 = 0LL;
    v18 = (_QWORD **)(a2 + 176);
    v21[5] = 0LL;
    if ( v21 != (_QWORD *)(a2 + 80) )
    {
      USBPORT_AddPipeHandle(a3, (__int64)(v19 - 4));
      v18 = (_QWORD **)(a2 + 176);
      if ( (*((_DWORD *)v21 + 3) & 2) == 0 )
      {
        v25 = v21[3];
        v18 = (_QWORD **)(a2 + 176);
        if ( v25 != 235802126 )
        {
          v26 = USBPORT_EndpointFromHandle(v25);
          USBPORT_AssertSig(v26);
          v27 = (__int64 *)(v3 + 992);
          *(_WORD *)(v26 + 424) = *(_WORD *)(a3 + 4);
          v28 = 2LL;
          do
          {
            v29 = *v27;
            if ( *v27 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v29 + 8) )
                *(_DWORD *)(v29 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v27 + 12) )
                *(_DWORD *)(*v27 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v27;
            --v28;
          }
          while ( v28 );
          v30 = a1[8];
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 827214915;
            *(_QWORD *)(v31 + 8) = v26;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = 0LL;
          }
          if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v26, 17LL) != 11 )
          {
            v45 = a1[8];
            if ( *(_QWORD *)(v45 + 40) )
            {
              v46 = *(_QWORD *)(v45 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
              *(_DWORD *)v46 = 844262499;
              *(_QWORD *)(v46 + 8) = v21;
              *(_QWORD *)(v46 + 16) = v26;
              *(_QWORD *)(v46 + 24) = 0LL;
            }
            if ( v50 )
              *(_WORD *)(v26 + 480) = *(_WORD *)(v50 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              MPf_UsbxPokeEndpoint(v3, v26, *(_QWORD *)(v26 + 64));
            else
              MPf_PokeEndpoint(v3, v26);
            MPf_SetEndpointDataToggle(v3, v26);
            MPf_SetEndpointStatus(v3, v26);
            goto LABEL_22;
          }
          v51 = 0LL;
          if ( v50 )
            *(_WORD *)(v26 + 480) = *(_WORD *)(v50 + 8);
          memset((void *)(v26 + 712), 0, *(unsigned int *)(v26 + 704));
          memset(*(void **)(v26 + 456), 0, *(unsigned int *)(v26 + 468));
          v32 = a1[8];
          if ( *(_QWORD *)(v32 + 40) )
          {
            v33 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_QWORD *)(v33 + 24) = 0LL;
            *(_DWORD *)v33 = 1330801763;
            *(_QWORD *)(v33 + 8) = v21;
            *(_QWORD *)(v33 + 16) = v26;
          }
          if ( (*(_DWORD *)(v3 + 1320) & 0x400) == 0 )
            MPf_QueryEndpointRequirements(v3, v26, &v51);
          v34 = (unsigned int)MPx_OpenEndpoint(v3, v26) == 0;
          v18 = (_QWORD **)(a2 + 176);
          if ( v34 )
          {
            USBPORT_SetGlobalEndpointState(a1, v26, 7LL);
            USBPORT_SetGlobalEndpointState(a1, v26, 4LL);
            goto LABEL_22;
          }
        }
      }
    }
  }
  USBPORT_AddPipeHandle(a2, a2 + 80);
  USBPORT_ClosePipe(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference((__int64)a1, a2, a3);
  v39 = *(struct _KEVENT **)(a2 + 64);
  if ( v39 )
    USBPORT_DereferenceDeviceHandle((__int64)a1, v39, a2, 0x62684853u, 0);
  v40 = *(_QWORD *)(a2 + 56);
  if ( v40 )
    USBPORT_DereferenceTt(a1, v40, a2, 1414821476LL);
  USBPORT_DeleteDeviceHandle((__int64)a1, a2, 7u);
  return 0LL;
}
