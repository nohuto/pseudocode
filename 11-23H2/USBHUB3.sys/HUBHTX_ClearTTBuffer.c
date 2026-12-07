/*
 * XREFs of HUBHTX_ClearTTBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBHTX_GetClearTtBufferInfoForEndpoint
 *     HUBMISC_ControlTransfer
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBHTX_ClearTTBuffer(__int64 a1, __int64 a2, __int64 a3, char a4, __int16 a5)
{
  int v5; // r15d
  __int16 v8; // r14
  __int64 v11; // rdi
  int v12; // r15d
  __int64 v13; // rax
  int ClearTtBufferInfoForEndpoint; // ebx
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  int v19; // ebx
  _QWORD *Pool2; // rax
  char v21; // al
  __int128 v23; // [rsp+50h] [rbp-21h] BYREF
  __int128 v24; // [rsp+60h] [rbp-11h]
  __int128 v25; // [rsp+70h] [rbp-1h]
  __int64 v26; // [rsp+80h] [rbp+Fh]
  __int16 v27; // [rsp+D0h] [rbp+5Fh] BYREF
  __int64 v28; // [rsp+D8h] [rbp+67h] BYREF

  v5 = *(_DWORD *)(a1 + 40);
  LODWORD(v26) = 0;
  v27 = 0;
  v28 = 0LL;
  v8 = 1;
  v11 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (v5 & 1) == 0 || !a2 || (v5 & 0x1000) != 0 )
  {
LABEL_21:
    LODWORD(Pool2) = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 528))(*(_QWORD *)(a1 + 376), a3);
    return (int)Pool2;
  }
  v12 = v5 & 0x800;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1632))(WdfDriverGlobals);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v13,
    "ClearTTBuffer Tag",
    5368LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c");
  ClearTtBufferInfoForEndpoint = HUBHTX_GetClearTtBufferInfoForEndpoint(a2, a3, a4, &v27);
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    v15,
    "ClearTTBuffer Tag",
    5376LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c");
  if ( ClearTtBufferInfoForEndpoint < 0 )
  {
LABEL_17:
    if ( v28 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    }
    if ( v11 )
    {
      ExFreePoolWithTag((PVOID)v11, 'h3HU');
    }
    goto LABEL_21;
  }
  v16 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v24 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  LODWORD(v23) = 56;
  *((_QWORD *)&v24 + 1) = 0x100000001LL;
  v25 = v16;
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 336))(WdfDriverGlobals);
  v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          &v23,
          v17,
          &v28);
  v19 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 2u, 3u, 0x76u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, v18);
    }
    goto LABEL_17;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'h3HU');
  v11 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[22] = a3;
    Pool2[21] = a1;
    *Pool2 = v28;
    *((_BYTE *)Pool2 + 152) = Pool2[19] & 0x1C | 0x23;
    if ( v12 )
    {
      *((_WORD *)Pool2 + 77) = 0;
      v21 = 9;
    }
    else
    {
      *((_WORD *)Pool2 + 77) = v27;
      v21 = 8;
    }
    *(_BYTE *)(v11 + 153) = v21;
    if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
    {
      v8 = a5;
    }
    *(_WORD *)(v11 + 156) = v8;
    *(_WORD *)(v11 + 158) = 0;
    LODWORD(Pool2) = HUBMISC_ControlTransfer(
                       a1,
                       *(_QWORD *)(a1 + 248),
                       v11,
                       (_QWORD *)v11,
                       (__int64)HUBHTX_ClearTtBufferControlTransferComplete,
                       0LL,
                       0,
                       0,
                       *(_BYTE *)(a1 + 2272));
    if ( (int)Pool2 < 0 )
    {
      goto LABEL_17;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Pool2) = WPP_RECORDER_SF_d(
                       *(PVOID *)(a1 + 2520),
                       2u,
                       3u,
                       0x77u,
                       &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
                       v19);
  }
  return (int)Pool2;
}
