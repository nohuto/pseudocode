/*
 * XREFs of GetDeviceText @ 0x1C0028A90
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     GetStringDescriptor @ 0x1C000A5B0 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_qs @ 0x1C000AB10 (WPP_RECORDER_SF_qs.c)
 *     RtlStringCbPrintfW @ 0x1C000AC20 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x1C000ACA0 (UsbcGetTopologyAddress.c)
 *     WPP_RECORDER_SF_qS @ 0x1C000AD80 (WPP_RECORDER_SF_qS_ea_1C000AD80.c)
 *     __security_check_cookie @ 0x1C000D880 (__security_check_cookie.c)
 *     memmove @ 0x1C000FCC0 (memmove.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001222C (WPP_RECORDER_SF_Dd_ea_1C001222C.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0012ECC (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_dqd @ 0x1C0012FA0 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  _BYTE *v7; // r15
  __int64 v8; // rdx
  int StringDescriptor; // ebx
  NTSTATUS TopologyAddress; // eax
  __int64 v11; // rcx
  __int64 Pool2; // rax
  const wchar_t *v13; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rcx
  void *v20; // rax
  int v21; // edx
  void *v22; // rsi
  int v23; // edx
  char v24; // r12
  _WORD *DeferredContext; // rax
  int i; // ecx
  size_t v27; // rax
  size_t v28; // rbp
  __int64 v29; // rcx
  void *v30; // rax
  int v31; // edx
  void *v32; // rbx
  __int16 v33; // bp
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  void *v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rbp
  _WORD *v41; // rax
  int v42; // edx
  _WORD *v43; // r12
  int v44; // [rsp+20h] [rbp-B8h]
  int v45; // [rsp+20h] [rbp-B8h]
  int v46; // [rsp+20h] [rbp-B8h]
  _WORD *P; // [rsp+60h] [rbp-78h]
  _BYTE *Pa; // [rsp+60h] [rbp-78h]
  _OWORD v49[2]; // [rsp+70h] [rbp-68h] BYREF

  v4 = a1[29];
  P = *(_WORD **)(a2 + 184);
  v7 = 0LL;
  v8 = *((unsigned int *)P + 2);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 != 1 )
    {
      StringDescriptor = *(_DWORD *)(a2 + 48);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Dd(
          a1[49],
          v8,
          2u,
          0x36u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          v8,
          *(_DWORD *)(a2 + 48));
      goto LABEL_79;
    }
    memset(v49, 0, sizeof(v49));
    TopologyAddress = UsbcGetTopologyAddress(v4, v49);
    StringDescriptor = TopologyAddress;
    if ( TopologyAddress < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qd(
          a1[49],
          2u,
          8u,
          0x39u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          a1[28],
          TopologyAddress);
    }
    else
    {
      v11 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v11 = 64LL;
      Pool2 = ExAllocatePool2(v11, 80LL, 1130525525LL);
      v13 = (const wchar_t *)Pool2;
      if ( !Pool2 )
      {
        *(_QWORD *)(a2 + 56) = 0LL;
        return 3221225626LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      *(_OWORD *)(Pool2 + 16) = 0LL;
      *(_OWORD *)(Pool2 + 32) = 0LL;
      *(_OWORD *)(Pool2 + 48) = 0LL;
      *(_OWORD *)(Pool2 + 64) = 0LL;
      v45 = DWORD1(v49[0]);
      RtlStringCbPrintfW(
        (NTSTRSAFE_PWSTR)Pool2,
        0x50uLL,
        L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d",
        LODWORD(v49[0]));
      *(_QWORD *)(a2 + 56) = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qS(a1[49], v15, v16, v17, v45, a1[28], v13);
    }
LABEL_79:
    if ( StringDescriptor < 0 )
    {
LABEL_82:
      if ( v7 )
        ExFreePoolWithTag(v7, 0x43627355u);
      return (unsigned int)StringDescriptor;
    }
LABEL_80:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qs(
        a1[49],
        4u,
        2u,
        0x37u,
        (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
        a1[28],
        *(const char **)(a2 + 56));
    goto LABEL_82;
  }
  v18 = a1[30];
  if ( !*(_QWORD *)(v18 + 64) )
  {
    if ( !*(_QWORD *)(v18 + 16) )
      goto LABEL_27;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_q(a1[49], v8, 2, 46, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
    }
    v24 = *(_BYTE *)(*(_QWORD *)(v18 + 16) + 7LL);
    if ( !v24 )
    {
LABEL_27:
      v24 = *(_BYTE *)(***(_QWORD ***)(v18 + 8) + 8LL);
      if ( v24 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dq(a1[49], v8, a3, a4, v44);
      }
      else
      {
        if ( WPP_MAIN_CB.Dpc.DeferredContext )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 4;
            WPP_RECORDER_SF_q(a1[49], v8, 2, 48, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
          }
          DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
          for ( i = 0; *DeferredContext; ++DeferredContext )
            ++i;
          v27 = (unsigned int)(2 * i);
          v28 = v27;
          v29 = 256LL;
          if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
            v29 = 64LL;
          v30 = (void *)ExAllocatePool2(v29, v27 + 2, 1130525525LL);
          v32 = v30;
          if ( v30 )
          {
            memmove(v30, WPP_MAIN_CB.Dpc.DeferredContext, v28);
            *(_QWORD *)(a2 + 56) = v32;
            StringDescriptor = 0;
            goto LABEL_80;
          }
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v31) = 2;
            WPP_RECORDER_SF_(a1[49], v31, 8, 49, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
            return 3221225626LL;
          }
          return 3221225626LL;
        }
        if ( !*(_BYTE *)(v4 + 111) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 4;
            WPP_RECORDER_SF_q(a1[49], v8, 2, 51, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
          }
          StringDescriptor = *(_DWORD *)(a2 + 48);
          goto LABEL_79;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_q(a1[49], v8, 2, 50, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
        }
        v24 = *(_BYTE *)(v4 + 111);
      }
    }
    v33 = P[9];
    if ( !v33 )
      v33 = 1033;
    Pa = (_BYTE *)ExAllocatePool2(64LL, 4LL, 1130525525LL);
    if ( !Pa )
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v34) = 2;
        WPP_RECORDER_SF_(a1[49], v34, 8, 41, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      }
      goto LABEL_64;
    }
    while ( 1 )
    {
      StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v24, v33, (__int64)Pa, 4u);
      if ( StringDescriptor >= 0 )
        break;
      if ( v33 == 1033 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dqd(a1[49], v34, v35, v36, v46);
        goto LABEL_64;
      }
      v33 = 1033;
    }
    if ( *Pa <= 4u )
    {
      StringDescriptor = -1073741668;
      goto LABEL_64;
    }
    v37 = ExAllocatePool2(64LL, (unsigned __int8)*Pa, 1130525525LL);
    v7 = (_BYTE *)v37;
    if ( !v37 )
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v34) = 2;
        WPP_RECORDER_SF_(a1[49], v34, 8, 43, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      }
LABEL_64:
      v38 = Pa;
      v7 = 0LL;
      if ( !Pa )
        goto LABEL_66;
      goto LABEL_65;
    }
    StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v24, v33, v37, (unsigned __int8)*Pa);
    if ( StringDescriptor >= 0 )
    {
      if ( *Pa == *v7 )
      {
        v38 = Pa;
LABEL_65:
        ExFreePoolWithTag(v38, 0x43627355u);
LABEL_66:
        if ( StringDescriptor < 0 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v34) = 2;
            WPP_RECORDER_SF_q(a1[49], v34, 8, 53, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
          }
          goto LABEL_82;
        }
        v39 = 256LL;
        v40 = ((unsigned __int64)(unsigned __int8)*v7 - 2) >> 1;
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
          v39 = 64LL;
        v41 = (_WORD *)ExAllocatePool2(v39, (unsigned int)(2 * v40) + 2LL, 1130525525LL);
        v43 = v41;
        if ( !v41 )
        {
          StringDescriptor = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v42) = 2;
            WPP_RECORDER_SF_(a1[49], v42, 8, 52, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
          }
          goto LABEL_82;
        }
        memmove(v41, v7 + 2, (unsigned int)(2 * v40));
        v43[(unsigned int)v40] = 0;
        *(_QWORD *)(a2 + 56) = v43;
        goto LABEL_80;
      }
      StringDescriptor = -1073741668;
    }
    ExFreePoolWithTag(v7, 0x43627355u);
    goto LABEL_64;
  }
  v19 = 256LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v19 = 64LL;
  v20 = (void *)ExAllocatePool2(v19, *(unsigned __int16 *)(v18 + 56) + 2LL, 1130525525LL);
  v22 = v20;
  if ( !v20 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_(a1[49], v21, 8, 45, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  memmove(v20, *(const void **)(v18 + 64), *(unsigned __int16 *)(v18 + 56));
  *(_QWORD *)(a2 + 56) = v22;
  StringDescriptor = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v23) = 4;
    WPP_RECORDER_SF_q(a1[49], v23, 2, 44, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
    goto LABEL_80;
  }
  return (unsigned int)StringDescriptor;
}
