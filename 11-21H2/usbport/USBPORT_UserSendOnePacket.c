/*
 * XREFs of USBPORT_UserSendOnePacket @ 0x1C003F514
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003E184 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0011A5C (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_Wait @ 0x1C001224C (USBPORT_Wait.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003BB98 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003BC70 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C003D210 (USBPORT_Check_DCA_Enabled.c)
 */

__int64 __fastcall USBPORT_UserSendOnePacket(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // r13
  _DWORD *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // rcx
  int v21; // eax
  __int16 v22; // cx
  __int16 v23; // dx
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  KIRQL v27; // di
  int v28; // eax
  KIRQL v29; // dl
  KSPIN_LOCK *v30; // rdi
  int v31; // ebx
  __int64 v32; // rcx
  int v33; // r15d
  int v34; // r14d
  __int64 v35; // r12
  __int64 v36; // rcx
  int v37; // eax
  KIRQL v38; // di
  int v39; // eax
  KIRQL v40; // dl
  int v41; // ebx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 result; // rax
  unsigned int v48; // [rsp+50h] [rbp-59h] BYREF
  int v49; // [rsp+54h] [rbp-55h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-51h] BYREF
  __int16 v51; // [rsp+5Ch] [rbp-4Dh] BYREF
  __int16 v52[2]; // [rsp+60h] [rbp-49h] BYREF
  int v53; // [rsp+64h] [rbp-45h]
  int v54; // [rsp+68h] [rbp-41h]
  __int64 v55; // [rsp+70h] [rbp-39h]
  _DWORD *v56; // [rsp+78h] [rbp-31h]
  __int64 v57; // [rsp+80h] [rbp-29h]
  __int64 v58; // [rsp+88h] [rbp-21h]
  __int128 v59; // [rsp+90h] [rbp-19h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-9h]
  __int128 v61; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v62; // [rsp+B8h] [rbp+Fh]

  v3 = *(_QWORD *)(a1 + 64);
  v56 = a2;
  v58 = a1;
  v48 = 0;
  v5 = a2;
  v60 = 0LL;
  v6 = a1;
  v49 = 0;
  v59 = 0LL;
  v7 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v50 = 0;
  v62 = 0LL;
  v9 = *((_DWORD *)a3 + 3);
  v61 = 0LL;
  HIDWORD(v61) = v9;
  if ( v9 > 0x10000 )
  {
    v10 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 1937007188;
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = *((unsigned int *)a3 + 3);
    }
    goto LABEL_4;
  }
  DWORD1(v61) = *((_DWORD *)a3 + 1);
  if ( DWORD1(v61) >= 0x53E2 )
    goto LABEL_4;
  if ( !USBPORT_Check_DCA_Enabled(v6) )
  {
    v50 = 3;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v3 + 1676) & 4) != 0 )
    goto LABEL_4;
  v8 = (unsigned int)(*((_DWORD *)a3 + 3) + 44);
  if ( (unsigned int)v8 > v5[2] )
  {
    v14 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 1634562900;
      *(_QWORD *)(v15 + 8) = (unsigned int)v8;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = (unsigned int)v5[2];
    }
    v50 = 7;
    goto LABEL_5;
  }
  v5[3] = v8;
  v16 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1263563635;
    *(_QWORD *)(v17 + 8) = &v59;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = a3;
  }
  v18 = *(_QWORD *)(v3 + 2160);
  v19 = *a3;
  v8 = *((unsigned int *)a3 + 2);
  v53 = *(_DWORD *)(v18 + 24);
  v20 = *(_QWORD *)(v18 + 48);
  LODWORD(v18) = *(_DWORD *)(v18 + 56);
  v57 = v20;
  LOBYTE(v20) = a3[1];
  v54 = v18;
  LOWORD(v18) = *((_WORD *)a3 + 1);
  BYTE1(v61) = v20;
  WORD1(v61) = v18;
  BYTE1(v59) = v20;
  WORD1(v59) = v18;
  LOBYTE(v61) = v19;
  DWORD2(v61) = v8;
  LOBYTE(v59) = v19;
  if ( (v8 & 0x80u) == 0LL )
  {
    if ( (v8 & 8) != 0 )
    {
      v21 = 1;
    }
    else if ( (v8 & 0x10) != 0 )
    {
      v21 = 2;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      v21 = 3;
    }
    else
    {
      if ( (v8 & 0x40) == 0 )
        goto LABEL_4;
      v21 = 4;
    }
  }
  else
  {
    v21 = 0;
  }
  v22 = *((_WORD *)a3 + 8);
  v23 = *((_WORD *)a3 + 9);
  LOWORD(v62) = v22;
  WORD1(v62) = v23;
  DWORD2(v59) = v21;
  if ( (v8 & 1) != 0 )
  {
    HIDWORD(v59) = 0;
  }
  else
  {
    if ( (v8 & 2) == 0 )
    {
      if ( (v8 & 4) == 0 )
        goto LABEL_4;
      HIDWORD(v59) = 2;
      goto LABEL_33;
    }
    HIDWORD(v59) = 1;
  }
  WORD2(v60) = v22;
  HIWORD(v60) = v23;
LABEL_33:
  if ( (v8 & 0x100) != 0 )
  {
    LODWORD(v60) = 0;
    goto LABEL_37;
  }
  if ( (v8 & 0x200) != 0 )
  {
    LODWORD(v60) = 1;
LABEL_37:
    v24 = *(_QWORD *)(v6 + 64);
    v25 = *((_DWORD *)a3 + 3);
    v48 = v25;
    v55 = (__int64)(a3 + 28);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v26 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v26 = 1413772147;
      *(_QWORD *)(v26 + 8) = a3 + 28;
      *(_QWORD *)(v26 + 16) = v48;
      *(_QWORD *)(v26 + 24) = 0LL;
      v25 = v48;
      v21 = DWORD2(v59);
    }
    if ( !v25 || (v21 & 0xFFFFFFF9) != 0 || v21 == 6 )
    {
      USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v8, (__int64)&v61, 24);
    }
    else
    {
      v51 = v25;
      USBPORT_EtwWriteHcData3(
        v6,
        &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH_DATA,
        0LL,
        (__int64)&v61,
        24,
        (__int64)&v51,
        2,
        (__int64)(a3 + 28),
        (unsigned __int16)v25);
    }
    v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    v28 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, char *, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 448LL))(
            *(_QWORD *)(v3 + 1088),
            &v59,
            a3 + 28,
            &v48,
            v57,
            v54,
            v53,
            &v49);
    v29 = v27;
    v30 = (KSPIN_LOCK *)(v3 + 4696);
    v31 = v28;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v29);
    if ( v31 )
    {
      v13 = v48;
      v50 = 6;
    }
    else
    {
      v33 = *((_DWORD *)a3 + 1);
      v34 = 0;
      v35 = v55;
      do
      {
        USBPORT_Wait(v32, 0xAu);
        v34 += 10;
        if ( v33 )
        {
          USBPORT_Wait(v36, *((_DWORD *)a3 + 1));
          v37 = -1073741819;
          v33 = 0;
        }
        else
        {
          v37 = v49;
        }
        if ( v34 == 5000 )
          v37 = -1073741819;
        v49 = v37;
        v38 = KeAcquireSpinLockRaiseToDpc(v30);
        v39 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 456LL))(
                *(_QWORD *)(v3 + 1088),
                &v59,
                v35,
                &v48,
                v57,
                v54,
                v53,
                &v49);
        v40 = v38;
        v30 = (KSPIN_LOCK *)(v3 + 4696);
        v41 = v39;
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v40);
      }
      while ( v41 == 1 );
      v6 = v58;
      if ( v49 == -1073676288 )
      {
        v48 = 0;
        USBPORT_EtwWriteHcData1(v58, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_TIMEOUT, v42, (__int64)&v61, 24);
      }
      USBPORT_Wait(v32, 1u);
      v43 = v49;
      v13 = v48;
      *((_DWORD *)a3 + 3) = v48;
      *((_DWORD *)a3 + 6) = v43;
      v44 = *(_QWORD *)(v6 + 64);
      HIDWORD(v62) = v43;
      if ( *(_QWORD *)(v44 + 40) )
      {
        v45 = _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 24), 0xFFFFFFFF);
        v7 = v55;
        v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)(v45 - 1) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v46 = 1162113907;
        *(_QWORD *)(v46 + 8) = v7;
        *(_QWORD *)(v46 + 16) = v48;
        *(_QWORD *)(v46 + 24) = a3;
        v13 = v48;
        goto LABEL_47;
      }
    }
    v7 = v55;
LABEL_47:
    v5 = v56;
    goto LABEL_48;
  }
LABEL_4:
  v50 = 5;
LABEL_5:
  USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v8, (__int64)&v61, 24);
  v13 = v48;
LABEL_48:
  if ( !v13 || ((DWORD2(v59) - 1) & 0xFFFFFFFD) != 0 )
  {
    USBPORT_EtwWriteHcData2(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE,
      v12,
      (__int64)&v61,
      24,
      (__int64)&v50);
  }
  else
  {
    v52[0] = v13;
    USBPORT_EtwWriteHcData3(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE_DATA,
      0LL,
      (__int64)&v61,
      24,
      (__int64)v52,
      2,
      v7,
      (unsigned __int16)v13);
  }
  result = v50;
  v5[1] = v50;
  return result;
}
