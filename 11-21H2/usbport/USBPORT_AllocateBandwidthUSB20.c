/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x1C00129D8
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 *     ConvertBtoHFrame @ 0x1C002C790 (ConvertBtoHFrame.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C002C9BC (USB2LIB_AllocUsb2BusTime.c)
 *     USB2LIB_GetCMASK @ 0x1C002CB90 (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x1C002CC58 (USB2LIB_GetSMASK.c)
 *     USBPORT_LockUSB2bw @ 0x1C002D494 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x1C002D4FC (USBPORT_Rebalance.c)
 *     USBPORT_SelectOrdinal @ 0x1C002D914 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C002D9BC (USBPORT_UnLockUSB2bw.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r12
  unsigned int v8; // ebx
  bool v10; // zf
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  _QWORD *Pool2; // rbx
  int *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  unsigned int v22; // r10d
  __int64 v23; // r13
  __int64 *v24; // r8
  unsigned int v25; // r9d
  __int64 *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdi
  int v30; // esi
  char SMASK; // bl
  char CMASK; // al
  unsigned int v33; // edx
  char v34; // cl
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  ULONG_PTR v39; // [rsp+20h] [rbp-40h]
  __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  int v41; // [rsp+48h] [rbp-18h]
  __int64 v42; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v43; // [rsp+58h] [rbp-8h]
  char v44; // [rsp+A0h] [rbp+40h] BYREF
  char v45; // [rsp+A8h] [rbp+48h] BYREF
  int v46; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v40 = 0LL;
  v41 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v43 = &v42;
  v42 = (__int64)&v42;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (__int64 *)(a2 + 568);
  LODWORD(v39) = 846549061;
  v8 = USBPORT_ReferenceEndpoint(a1, a2, (int)a2 + 568, a2, v39);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v7);
      return 0;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    USBPORT_LockUSB2bw(a1, a2);
    v10 = *(_DWORD *)(a2 + 444) == 3;
    v41 = *(unsigned __int8 *)(a2 + 430);
    if ( v10 )
      LOBYTE(v40) = 1;
    v11 = *(unsigned __int16 *)(a2 + 428);
    v12 = *(_DWORD *)(a2 + 432);
    BYTE2(v40) = *(_DWORD *)(a2 + 448) != 0;
    HIDWORD(v40) = v11;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          BYTE1(v40) = 2;
      }
      else
      {
        BYTE1(v40) = 1;
      }
    }
    else
    {
      BYTE1(v40) = 0;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
    if ( Pool2 )
    {
      v15 = *(int **)(a2 + 64);
      LODWORD(v16) = 0;
      if ( v15 )
      {
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 843199073;
          *(_QWORD *)(v18 + 8) = a2;
          *(_QWORD *)(v18 + 16) = 0LL;
          *(_QWORD *)(v18 + 24) = *(_QWORD *)(a2 + 64);
          v15 = *(int **)(a2 + 64);
        }
        USBPORT_AssertSig((ULONG_PTR)v15, *v15, 0x54546368u);
        v16 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v19 = *(_QWORD *)(a2 + 496);
      v20 = *(_QWORD *)(v2 + 5264);
      v46 = 30;
      v21 = USB2LIB_AllocUsb2BusTime(v20, v16, v19, (unsigned int)&v40, a2, (__int64)Pool2, (__int64)&v46);
      v22 = v46;
      v23 = v21;
      if ( v46 )
      {
        v24 = v43;
        v25 = 0;
        do
        {
          v26 = (__int64 *)(Pool2[v25] + 360LL);
          if ( (__int64 *)*v24 != &v42 )
            __fastfail(3u);
          *(_QWORD *)(Pool2[v25] + 368LL) = v24;
          *v26 = (__int64)&v42;
          ++v25;
          *v24 = (__int64)v26;
          v24 = v26;
          v43 = v26;
        }
        while ( v25 < v22 );
      }
      ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( (_BYTE)v23 )
      {
        v29 = *(_QWORD *)(a2 + 496);
        v30 = *(unsigned __int8 *)(v29 + 46);
        LOBYTE(v27) = *(_BYTE *)(v29 + 47);
        LOBYTE(v28) = *(_BYTE *)(v29 + 46);
        ConvertBtoHFrame(v28, v27, &v45, &v44);
        SMASK = USB2LIB_GetSMASK(v29);
        CMASK = USB2LIB_GetCMASK(v29);
        v33 = (unsigned __int16)*(_DWORD *)(v29 + 40);
        v34 = *(_BYTE *)(v29 + 44);
        *(_BYTE *)(a2 + 485) = CMASK;
        *(_BYTE *)(a2 + 430) = v34;
        *(_DWORD *)(a2 + 440) = v30;
        *(_DWORD *)(a2 + 436) = 8 * v33;
        *(_BYTE *)(a2 + 484) = SMASK;
        if ( v33 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v8 = 0;
      }
      else
      {
        v8 = -1073741823;
      }
      v35 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 1112683105;
        *(_QWORD *)(v36 + 8) = 0LL;
        *(_QWORD *)(v36 + 16) = &v42;
        *(_QWORD *)(v36 + 24) = v23;
      }
      USBPORT_Rebalance(a1, &v42);
      *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
      if ( (v8 & 0xC0000000) == 0xC0000000 )
        USBPORT_DereferenceEndpoint(a1, *v7);
    }
    else
    {
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 826421857;
        *(_QWORD *)(v38 + 8) = a2;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
      USBPORT_DereferenceEndpoint(a1, *v7);
      v8 = -1073741670;
    }
    USBPORT_UnLockUSB2bw(a1, a2);
  }
  return v8;
}
