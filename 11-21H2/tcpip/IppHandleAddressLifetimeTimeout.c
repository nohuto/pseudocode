/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0007878
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C003DE88 (IppAddressSetTimeout.c)
 *     IppDadComplete @ 0x1C009A084 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C009CDA0 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AE090 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0171068 (IppIsInterfaceAoacDormant.c)
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C017F248 (McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // r13
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // r11d
  int v15; // r8d
  int v16; // edx
  char v17; // al
  int v18; // ecx
  __int64 v19; // rdi
  int v20; // r14d
  int v21; // edx
  bool v22; // zf
  __int16 v23; // cx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // edx
  __int64 *v27; // rax
  __int64 **v28; // rcx
  __int64 v29; // r10
  char v30; // r15
  int v31; // r12d
  int v32; // ecx
  __int64 v33; // r8
  __int64 **v34; // rcx
  int v35; // r9d
  _QWORD v37[9]; // [rsp+80h] [rbp-48h] BYREF
  char v38; // [rsp+D0h] [rbp+8h] BYREF
  int v39; // [rsp+E0h] [rbp+18h]
  __int64 v40; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD **)(a1 + 8);
  v5 = 0LL;
  v8 = *v4;
  v9 = *(_QWORD *)(*v4 + 40LL);
  v40 = v9;
  v37[0] = 0LL;
  if ( *(_WORD *)(a1 + 136) )
    return v8;
  v10 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v10 != v10 )
  {
    v11 = v4[89];
    *((_DWORD *)v10 + 5) = 0;
    v38 = 0;
    if ( *((_DWORD *)v10 + 4) )
    {
      RtlCleanupTimerWheelEntry(v11, v10, &v38);
    }
    else
    {
      v27 = (__int64 *)*v10;
      if ( *(__int64 **)(*v10 + 8) != v10 )
        goto LABEL_74;
      v28 = (__int64 **)v10[1];
      if ( *v28 != v10 )
        goto LABEL_74;
      *v28 = v27;
      v27[1] = (__int64)v28;
    }
    *(_OWORD *)v10 = 0LL;
    v10[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v10, 0LL, 0LL);
  }
  v12 = *(_DWORD *)(a1 + 148);
  v13 = a2 - *(_DWORD *)(a1 + 152);
  v14 = *(_DWORD *)(a1 + 144);
  v39 = *(_DWORD *)(a1 + 152);
  if ( v12 == -1 )
  {
    v15 = -1;
  }
  else if ( v13 >= v12 )
  {
    v15 = 0;
  }
  else
  {
    v15 = v12 - v13;
  }
  *(_DWORD *)(a1 + 148) = v15;
  if ( v14 == -1 )
  {
    v16 = -1;
  }
  else if ( v13 >= v14 )
  {
    v16 = 0;
  }
  else
  {
    v16 = v14 - v13;
  }
  *(_DWORD *)(a1 + 144) = v16;
  *(_DWORD *)(a1 + 152) = a2;
  if ( (byte_1C0219084 & 0x20) != 0 )
  {
    a4 = *(_QWORD *)(a1 + 8);
    v29 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (int *)v29 == &Ipv4Global )
    {
      v30 = 4;
      v31 = 0;
      v32 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      LOBYTE(v32) = 0;
      v30 = 6;
      v31 = *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL);
      v5 = **(_QWORD **)(a1 + 16);
    }
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
      McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        v15,
        *(_DWORD *)(a4 + 8),
        *(_QWORD *)(v29 + 8),
        v31,
        v32,
        v5,
        v30,
        a2,
        v39,
        v14,
        v12,
        a2,
        v16,
        v15);
    v9 = v40;
  }
  v17 = *(_BYTE *)(a1 + 60);
  if ( v17 == 68 )
  {
    if ( *(_DWORD *)(a1 + 148) )
      goto LABEL_17;
  }
  else if ( v17 != 69 || *(_DWORD *)(a1 + 148) > *(_DWORD *)(v9 + 19800) )
  {
    goto LABEL_17;
  }
  if ( (unsigned __int8)IppIsInterfaceAoacDormant(v4) )
  {
    *((_BYTE *)v4 + 412) |= 8u;
    *(_DWORD *)(a1 + 148) += 7200;
    *(_DWORD *)(a1 + 144) += 7200;
    goto LABEL_70;
  }
LABEL_17:
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v23 = *(_WORD *)(a1 + 56);
    if ( (v23 & 4) == 0 )
    {
      LODWORD(v8) = *(_DWORD *)(a1 + 148);
      v24 = *(_DWORD *)(v9 + 19800);
      if ( (unsigned int)v8 > v24 )
      {
        if ( (_DWORD)v8 == -1 )
          return v8;
        v19 = v4[89];
        LODWORD(v8) = v8 - v24;
        v20 = v8 + a2;
        if ( (_DWORD)v8 + a2 )
        {
          v25 = v8 + a2;
        }
        else
        {
          v20 = 1;
          v25 = 1;
        }
        v26 = *((_DWORD *)v10 + 4);
        *((_DWORD *)v10 + 5) = v25;
        if ( v26 )
        {
          if ( v25 - v26 >= 0 )
            return v8;
        }
        v22 = (_DWORD)v8 == 0;
        goto LABEL_26;
      }
      v33 = *(_QWORD *)(a1 + 168);
      *(_WORD *)(a1 + 56) = v23 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD **)(a1 + 16), (_DWORD)v4, v33, a4, (__int64)v37) >= 0 )
        IppDereferenceLocalAddress(v37[0]);
    }
  }
  v18 = *(_DWORD *)(a1 + 148);
  LODWORD(v8) = *(_DWORD *)(a1 + 104);
  if ( !v18 )
  {
    if ( (_DWORD)v8 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      v8 = *v4;
      _InterlockedAdd((volatile signed __int32 *)(*v4 + 20LL), 1u);
    }
    v35 = *(_DWORD *)(a1 + 144);
    if ( !v35 )
    {
      LOBYTE(v8) = IppRemoveLocalAddressUnderLock(a1, 0LL);
      return v8;
    }
    if ( v35 == -1 )
      return v8;
LABEL_70:
    LOBYTE(v8) = IppStartUnicastAddressTimer(v4, a1, a2);
    return v8;
  }
  if ( (_DWORD)v8 == 3 )
  {
    *(_DWORD *)(a1 + 104) = 4;
    IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
    IppNotifyAddressChange(a1, 0LL, 2LL);
    v8 = *v4;
    _InterlockedAdd((volatile signed __int32 *)(*v4 + 20LL), 1u);
    v18 = *(_DWORD *)(a1 + 148);
  }
  if ( v18 != -1 )
  {
    v19 = v4[89];
    v20 = v18 + a2;
    if ( v18 + a2 )
    {
      LODWORD(v8) = v18 + a2;
    }
    else
    {
      v20 = 1;
      LODWORD(v8) = 1;
    }
    v21 = *((_DWORD *)v10 + 4);
    *((_DWORD *)v10 + 5) = v8;
    if ( !v21 || (int)v8 - v21 < 0 )
    {
      v22 = v18 == 0;
LABEL_26:
      if ( !v22 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
          RtlResumeTimerWheel(v19, a2);
        LOBYTE(v8) = -(char)RtlIndicateTimerWheelEntryTimerStart(v19, v10);
        if ( ((_BYTE)v8 != 0 ? v20 : 0) != 0 )
          LOBYTE(v8) = IppTimerUpdateNextExpirationTick(a2, v20 & (unsigned int)-((_BYTE)v8 != 0));
        return v8;
      }
      *((_DWORD *)v10 + 4) = 0;
      v8 = v19
         + 8 * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7);
      v34 = *(__int64 ***)(v8 + 8);
      if ( *v34 == (__int64 *)v8 )
      {
        *v10 = v8;
        v10[1] = (__int64)v34;
        *v34 = v10;
        *(_QWORD *)(v8 + 8) = v10;
        return v8;
      }
LABEL_74:
      __fastfail(3u);
    }
  }
  return v8;
}
