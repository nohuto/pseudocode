/*
 * XREFs of USBPORT_IsochTransfer @ 0x1C00386B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     MPf_Get32BitFrameNumber @ 0x1C0010898 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003C284 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C3E8 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 */

__int64 __fastcall USBPORT_IsochTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  int *v7; // r12
  unsigned int v8; // ebx
  char v11; // r13
  int v12; // edx
  unsigned int v13; // r15d
  KIRQL v14; // al
  __int64 v15; // r8
  __int64 v16; // rdx
  ULONG_PTR v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r9d
  unsigned int v44; // r10d
  unsigned int v45; // r14d
  _DWORD *v46; // r15
  unsigned int v47; // r11d
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v56; // [rsp+38h] [rbp-71h]
  __int64 v57; // [rsp+48h] [rbp-61h]
  int v58; // [rsp+58h] [rbp-51h]
  int v59; // [rsp+68h] [rbp-41h]
  unsigned int v60; // [rsp+98h] [rbp-11h] BYREF
  unsigned int v61; // [rsp+9Ch] [rbp-Dh] BYREF
  int v62; // [rsp+A0h] [rbp-9h]
  KIRQL NewIrql; // [rsp+F8h] [rbp+4Fh]
  __int64 v64; // [rsp+100h] [rbp+57h] BYREF
  __int64 v65; // [rsp+108h] [rbp+5Fh] BYREF
  __int64 v66; // [rsp+110h] [rbp+67h]

  v66 = a4;
  v65 = a3;
  v64 = a2;
  v7 = *(int **)(a1 + 64);
  v8 = 0;
  v61 = 0;
  v11 = 0;
  v12 = *v7;
  v13 = 1;
  v62 = 1;
  USBPORT_AssertSig((ULONG_PTR)v7, v12, 0x4F444648u);
  v14 = KfRaiseIrql(2u);
  v15 = *(_QWORD *)(a1 + 64);
  NewIrql = v14;
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1330858355;
    *(_QWORD *)(v16 + 8) = v65;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v17 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  if ( *(_DWORD *)(v17 + 432) == 2 )
  {
    v11 = 1;
    v13 = *(unsigned __int8 *)(v17 + 430);
    v62 = v13;
  }
  v18 = MPf_Get32BitFrameNumber((__int64)v7);
  v19 = *(_QWORD *)(a1 + 64);
  v60 = v18;
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1330858302;
    *(_QWORD *)(v20 + 8) = v65;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = v60;
  }
  v21 = v11 != 0 ? 1024 : 255;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1348755810;
      *(_QWORD *)(v23 + 8) = a3;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    v24 = USBPORT_SetUSBDError(v65, -2147482880);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      v66,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_ZERO_LENGTH,
      ActivityId,
      (__int64)&v64,
      v56,
      (__int64)&v65,
      v57,
      v65,
      140);
    goto LABEL_64;
  }
  v25 = *(_DWORD *)(a3 + 132);
  if ( !v25 || v25 > v21 )
  {
    v53 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v53 + 40) )
    {
      v54 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v54 = 1180983650;
      *(_QWORD *)(v54 + 8) = a3;
      *(_QWORD *)(v54 + 16) = 0LL;
      *(_QWORD *)(v54 + 24) = 0LL;
    }
    v24 = USBPORT_SetUSBDError(v65, -2147482880);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      v66,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_NUM_PACKETS,
      ActivityId,
      (__int64)&v64,
      v56,
      (__int64)&v65,
      v57,
      v65,
      140);
    goto LABEL_64;
  }
  v60 = MPf_Get32BitFrameNumber((__int64)v7);
  v26 = *(_DWORD *)(a3 + 132);
  v61 = v26;
  if ( v11 )
    v27 = (v62 * v26) >> 3;
  else
    v27 = *(_DWORD *)(a3 + 132);
  v28 = 0;
  if ( v26 )
  {
    do
    {
      v29 = v28++;
      *(_DWORD *)(a3 + 12 * v29 + 148) = -1;
    }
    while ( v28 < v61 );
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v32 = *(unsigned int *)(a3 + 128);
    *(_DWORD *)(v17 + 408) = v32;
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 1181966945;
      *(_QWORD *)(v35 + 8) = v65;
      *(_QWORD *)(v35 + 16) = v32;
      *(_QWORD *)(v35 + 24) = v60;
    }
    goto LABEL_33;
  }
  v30 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v17 + 32) & 4) != 0 )
  {
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 1450210145;
LABEL_29:
      *(_QWORD *)(v31 + 8) = v65;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = v60;
    }
  }
  else
  {
    v32 = *(unsigned int *)(v17 + 408);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v33 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v33 = 1315992417;
      *(_QWORD *)(v33 + 8) = v65;
      *(_QWORD *)(v33 + 16) = v32;
      *(_QWORD *)(v33 + 24) = v60;
      v30 = *(_QWORD *)(a1 + 64);
    }
    if ( v60 - v21 - (unsigned int)v32 - 1 >= 0x7FFFFFFF )
      goto LABEL_33;
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 1450403186;
      goto LABEL_29;
    }
  }
  LODWORD(v32) = v60 + 5;
  *(_DWORD *)(v17 + 408) = v60 + 5;
LABEL_33:
  v36 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v36 + 40) )
  {
    v37 = *(_QWORD *)(v36 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
    *(_DWORD *)v37 = 1718833993;
    *(_QWORD *)(v37 + 8) = v65;
    *(_QWORD *)(v37 + 16) = (unsigned int)v32;
    *(_QWORD *)(v37 + 24) = v60;
  }
  *(_DWORD *)(a3 + 128) = v32;
  v38 = v60;
  v39 = v32 - v60;
  *(_DWORD *)(v17 + 408) += v27;
  if ( v39 <= 0 )
    v39 = v38 - v32;
  if ( v39 > 1024 )
  {
    v40 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 1413565545;
      *(_QWORD *)(v41 + 8) = v65;
      *(_QWORD *)(v41 + 16) = 0LL;
      *(_QWORD *)(v41 + 24) = 0LL;
    }
    if ( v61 )
    {
      do
      {
        v42 = v8++;
        *(_DWORD *)(a3 + 12 * v42 + 148) = -1073414144;
      }
      while ( v8 < v61 );
    }
    v24 = USBPORT_SetUSBDError(v65, -1073739264);
    USBPORT_EtwWriteHcDeviceEndpointData6(
      a1,
      v66,
      v17,
      v43,
      ActivityId,
      (__int64)&v64,
      v56,
      (__int64)&v65,
      v57,
      (__int64)&v61,
      v58,
      v65,
      v59,
      a3 + 140,
      12 * v61,
      (__int64)&v60);
    goto LABEL_64;
  }
  v44 = 0;
  if ( !v27 )
    goto LABEL_54;
  v45 = v62;
  v46 = (_DWORD *)(a3 + 148);
  do
  {
    if ( v38 - v44 - (unsigned int)v32 >= 0x7FFFFFFF )
      goto LABEL_52;
    if ( v11 )
    {
      v47 = 0;
      if ( !(8 / v45) )
        goto LABEL_52;
      do
      {
        v48 = v47 + v44 * (8 / v45);
        ++v47;
        *(_DWORD *)(a3 + 12 * v48 + 148) = -1073414144;
      }
      while ( v47 < 8 / v45 );
    }
    else
    {
      *v46 = -1073414144;
    }
    v38 = v60;
LABEL_52:
    ++v44;
    v46 += 3;
  }
  while ( v44 < v27 );
  v17 = a6;
LABEL_54:
  v49 = EtwLoggingEnabled;
  v50 = *(_DWORD *)(a3 + 32) | 1;
  if ( *(_DWORD *)(v17 + 448) )
    v50 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  *(_DWORD *)(a3 + 32) = v50;
  if ( v49 )
    USBPORT_EtwWriteHcDeviceEndpointData5(
      a1,
      v66,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
      ActivityId,
      &v64);
  USBPORT_Core_QueueTransferUrb(a3);
  v51 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v51 + 40) )
  {
    v52 = *(_QWORD *)(v51 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
    *(_DWORD *)v52 = 1011831625;
    *(_QWORD *)(v52 + 8) = 0LL;
    *(_QWORD *)(v52 + 16) = 0LL;
    *(_QWORD *)(v52 + 24) = 0LL;
  }
  v24 = 259;
LABEL_64:
  KeLowerIrql(NewIrql);
  return v24;
}
