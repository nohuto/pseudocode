/*
 * XREFs of IppHandleAddressLifetimeTimeout
 * Callers:
 *     IppAddressSetTimeout
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     IppCreateLocalTemporaryAddress
 *     IppDereferenceLocalAddress
 *     IppIsInterfaceAoacDormant
 *     IppNotifyAddressChange
 *     IppRemoveLocalAddressUnderLock
 *     IppStartUnicastAddressTimer
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // r12
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r13d
  unsigned int v12; // eax
  unsigned int v13; // r11d
  __int64 v14; // r8
  __int64 v15; // rdx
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
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // r10
  char v34; // si
  int v35; // r15d
  int v36; // ecx
  _DWORD *v37; // r8
  __int64 v38; // rax
  __int64 *v39; // rcx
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
  {
    return;
  }
  v9 = a1 + 112;
  if ( *(_QWORD *)v9 != v9 )
  {
    v10 = v4[89];
    *(_DWORD *)(v9 + 20) = 0;
    v42 = 0;
    if ( *(_DWORD *)(v9 + 16) )
    {
      RtlCleanupTimerWheelEntry(v10, v9, (__int64)&v42);
    }
    else
    {
      v31 = *(_QWORD *)v9;
      if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
      {
        goto LABEL_75;
      }
      v32 = *(_QWORD **)(v9 + 8);
      if ( *v32 != v9 )
      {
        goto LABEL_75;
      }
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
    }
    *(_OWORD *)v9 = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
  }
  v11 = *(_DWORD *)(a1 + 176);
  v12 = a2 - *(_DWORD *)(a1 + 180);
  v13 = *(_DWORD *)(a1 + 172);
  v43 = *(_DWORD *)(a1 + 180);
  if ( v11 == -1 )
  {
    v14 = 0xFFFFFFFFLL;
  }
  else if ( v12 >= v11 )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = v11 - v12;
  }
  *(_DWORD *)(a1 + 176) = v14;
  if ( v13 == -1 )
  {
    v15 = 0xFFFFFFFFLL;
  }
  else if ( v12 >= v13 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = v13 - v12;
  }
  *(_DWORD *)(a1 + 172) = v15;
  *(_DWORD *)(a1 + 180) = a2;
  if ( (unk_1C0222704 & 0x20) != 0 )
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
    {
      McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v14,
        *(_DWORD *)(a4 + 8),
        *(const char **)(v33 + 8),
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
    }
    v8 = v44;
  }
  v16 = *(_BYTE *)(a1 + 60);
  if ( v16 == 68 )
  {
    if ( *(_DWORD *)(a1 + 176) )
    {
      goto LABEL_17;
    }
  }
  else if ( v16 != 69 || *(_DWORD *)(a1 + 176) > *(_DWORD *)(v8 + 19800) )
  {
    goto LABEL_17;
  }
  if ( IppIsInterfaceAoacDormant((__int64)v4, v15, v14, a4) )
  {
    *((_BYTE *)v4 + 412) |= 8u;
    *(_DWORD *)(a1 + 176) += 7200;
    *(_DWORD *)(a1 + 172) += 7200;
    IppStartUnicastAddressTimer((__int64)v4, a1, a2, 7200);
    return;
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
          v30 = *(_DWORD *)(v9 + 16);
          *(_DWORD *)(v9 + 20) = v29;
          if ( !v30 || v29 - v30 < 0 )
          {
            v23 = v28 == 0;
            goto LABEL_26;
          }
        }
        return;
      }
      v37 = *(_DWORD **)(a1 + 192);
      *(_WORD *)(a1 + 56) = v25 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v4, v37, a4, (__int64)v41) >= 0 )
      {
        IppDereferenceLocalAddress(v41[0]);
      }
    }
  }
  v17 = *(_DWORD *)(a1 + 104);
  if ( *(_DWORD *)(a1 + 176) )
  {
    if ( v17 == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3, 4, 0);
      IppNotifyAddressChange(a1, 0, 2);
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
      v22 = *(_DWORD *)(v9 + 16);
      *(_DWORD *)(v9 + 20) = v21;
      if ( !v22 || v21 - v22 < 0 )
      {
        v23 = v18 == 0;
LABEL_26:
        if ( !v23 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
          {
            RtlResumeTimerWheel(v19, a2);
          }
          v24 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v19, v9) != 0 ? v20 : 0;
          goto LABEL_30;
        }
        *(_DWORD *)(v9 + 16) = 0;
        v38 = v19
            + 8
            * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7);
        v39 = *(__int64 **)(v38 + 8);
        if ( *v39 == v38 )
        {
          *(_QWORD *)v9 = v38;
          v24 = 0;
          *(_QWORD *)(v9 + 8) = v39;
          *v39 = v9;
          *(_QWORD *)(v38 + 8) = v9;
LABEL_30:
          if ( v24 )
          {
            IppTimerUpdateNextExpirationTick(a2, v24);
          }
          return;
        }
LABEL_75:
        __fastfail(3u);
      }
    }
  }
  else
  {
    if ( v17 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4, 3, 0);
      IppNotifyAddressChange(a1, 0, 4);
      _InterlockedAdd((volatile signed __int32 *)(*v4 + 20LL), 1u);
    }
    v40 = *(_DWORD *)(a1 + 172);
    if ( v40 )
    {
      if ( v40 != -1 )
      {
        IppStartUnicastAddressTimer((__int64)v4, a1, a2, v40);
      }
    }
    else
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
    }
  }
}
