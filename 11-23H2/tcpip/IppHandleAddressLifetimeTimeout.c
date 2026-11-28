/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0019DE8
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppDadComplete @ 0x1C0091888 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0094B30 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AB620 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0092A14 (IppTraceDadStateChangeEvent.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C0094028 (IppStartUnicastAddressTimer.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096CB0 (IppCreateLocalTemporaryAddress.c)
 *     IppIsInterfaceAoacDormant @ 0x1C017F6D8 (IppIsInterfaceAoacDormant.c)
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C018D9B0 (McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer.c)
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // r12
  __int64 v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r13d
  unsigned int v12; // eax
  unsigned int v13; // r11d
  int v14; // r8d
  int v15; // edx
  char v16; // al
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rbx
  int v20; // r14d
  int v21; // eax
  int v22; // edx
  bool v23; // zf
  unsigned int v24; // edx
  __int16 v25; // cx
  unsigned int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // eax
  int v29; // ecx
  int v30; // edx
  __int64 *v31; // rcx
  __int64 **v32; // rax
  __int64 v33; // r10
  char v34; // si
  int v35; // r15d
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 **v39; // rcx
  int v40; // r9d
  __int64 v41[9]; // [rsp+80h] [rbp-48h] BYREF
  char v42; // [rsp+D0h] [rbp+8h] BYREF
  int v43; // [rsp+E0h] [rbp+18h]
  __int64 v44; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD **)(a1 + 8);
  v5 = 0LL;
  v8 = *(_QWORD *)(*v4 + 40LL);
  v44 = v8;
  v41[0] = 0LL;
  if ( *(_WORD *)(a1 + 136) )
    return;
  v9 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v9 != v9 )
  {
    v10 = v4[89];
    *((_DWORD *)v9 + 5) = 0;
    v42 = 0;
    if ( *((_DWORD *)v9 + 4) )
    {
      RtlCleanupTimerWheelEntry(v10, v9, &v42);
    }
    else
    {
      v31 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 )
        goto LABEL_75;
      v32 = (__int64 **)v9[1];
      if ( *v32 != v9 )
        goto LABEL_75;
      *v32 = v31;
      v31[1] = (__int64)v32;
    }
    *(_OWORD *)v9 = 0LL;
    v9[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
  }
  v11 = *(_DWORD *)(a1 + 176);
  v12 = a2 - *(_DWORD *)(a1 + 180);
  v13 = *(_DWORD *)(a1 + 172);
  v43 = *(_DWORD *)(a1 + 180);
  if ( v11 == -1 )
  {
    v14 = -1;
  }
  else if ( v12 >= v11 )
  {
    v14 = 0;
  }
  else
  {
    v14 = v11 - v12;
  }
  *(_DWORD *)(a1 + 176) = v14;
  if ( v13 == -1 )
  {
    v15 = -1;
  }
  else if ( v12 >= v13 )
  {
    v15 = 0;
  }
  else
  {
    v15 = v13 - v12;
  }
  *(_DWORD *)(a1 + 172) = v15;
  *(_DWORD *)(a1 + 180) = a2;
  if ( (byte_1C0222704 & 0x20) != 0 )
  {
    a4 = *(_QWORD *)(a1 + 8);
    v33 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (int *)v33 == &Ipv4Global )
    {
      v34 = 4;
      v35 = 0;
      v36 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      LOBYTE(v36) = 0;
      v34 = 6;
      v35 = *(unsigned __int16 *)(*(_QWORD *)(v33 + 16) + 6LL);
      v5 = **(_QWORD **)(a1 + 16);
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
      McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v14,
        *(_DWORD *)(a4 + 8),
        *(_QWORD *)(v33 + 8),
        v35,
        v36,
        v5,
        v34,
        a2,
        v43,
        v13,
        v11,
        a2,
        v15,
        v14);
    v8 = v44;
  }
  v16 = *(_BYTE *)(a1 + 60);
  if ( v16 == 68 )
  {
    if ( *(_DWORD *)(a1 + 176) )
      goto LABEL_17;
  }
  else if ( v16 != 69 || *(_DWORD *)(a1 + 176) > *(_DWORD *)(v8 + 19800) )
  {
    goto LABEL_17;
  }
  if ( (unsigned __int8)IppIsInterfaceAoacDormant(v4) )
  {
    *((_BYTE *)v4 + 412) |= 8u;
    *(_DWORD *)(a1 + 176) += 7200;
    *(_DWORD *)(a1 + 172) += 7200;
    goto LABEL_71;
  }
LABEL_17:
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v25 = *(_WORD *)(a1 + 56);
    if ( (v25 & 4) == 0 )
    {
      v26 = *(_DWORD *)(a1 + 176);
      v27 = *(_DWORD *)(v8 + 19800);
      if ( v26 > v27 )
      {
        if ( v26 != -1 )
        {
          v19 = v4[89];
          v28 = v26 - v27;
          v20 = v28 + a2;
          if ( v28 + a2 )
          {
            v29 = v28 + a2;
          }
          else
          {
            v20 = 1;
            v29 = 1;
          }
          v30 = *((_DWORD *)v9 + 4);
          *((_DWORD *)v9 + 5) = v29;
          if ( !v30 || v29 - v30 < 0 )
          {
            v23 = v28 == 0;
            goto LABEL_26;
          }
        }
        return;
      }
      v37 = *(_QWORD *)(a1 + 192);
      *(_WORD *)(a1 + 56) = v25 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD **)(a1 + 16), (_DWORD)v4, v37, a4, (__int64)v41) >= 0 )
        IppDereferenceLocalAddress(v41[0]);
    }
  }
  v17 = *(_DWORD *)(a1 + 104);
  if ( !*(_DWORD *)(a1 + 176) )
  {
    if ( v17 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      _InterlockedAdd((volatile signed __int32 *)(*v4 + 20LL), 1u);
    }
    v40 = *(_DWORD *)(a1 + 172);
    if ( !v40 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
    if ( v40 == -1 )
      return;
LABEL_71:
    IppStartUnicastAddressTimer(v4, a1, a2);
    return;
  }
  if ( v17 == 3 )
  {
    *(_DWORD *)(a1 + 104) = 4;
    IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
    IppNotifyAddressChange(a1, 0LL, 2LL);
    _InterlockedAdd((volatile signed __int32 *)(*v4 + 20LL), 1u);
  }
  v18 = *(_DWORD *)(a1 + 176);
  if ( v18 != -1 )
  {
    v19 = v4[89];
    v20 = v18 + a2;
    if ( v18 + a2 )
    {
      v21 = v18 + a2;
    }
    else
    {
      v20 = 1;
      v21 = 1;
    }
    v22 = *((_DWORD *)v9 + 4);
    *((_DWORD *)v9 + 5) = v21;
    if ( !v22 || v21 - v22 < 0 )
    {
      v23 = v18 == 0;
LABEL_26:
      if ( !v23 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
          RtlResumeTimerWheel(v19, a2);
        v24 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v19, v9) != 0 ? v20 : 0;
        goto LABEL_30;
      }
      *((_DWORD *)v9 + 4) = 0;
      v38 = v19
          + 8 * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7);
      v39 = *(__int64 ***)(v38 + 8);
      if ( *v39 == (__int64 *)v38 )
      {
        *v9 = v38;
        v24 = 0;
        v9[1] = (__int64)v39;
        *v39 = v9;
        *(_QWORD *)(v38 + 8) = v9;
LABEL_30:
        if ( v24 )
          IppTimerUpdateNextExpirationTick(a2, v24);
        return;
      }
LABEL_75:
      __fastfail(3u);
    }
  }
}
