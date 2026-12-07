/*
 * XREFs of Control_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Control_Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  unsigned __int16 v6; // ax
  bool v7; // cf
  char v8; // al
  int v9; // edi
  USHORT v11; // r9
  char v12[4]; // [rsp+30h] [rbp-61h]
  char v13[4]; // [rsp+38h] [rbp-59h]
  char v14[4]; // [rsp+40h] [rbp-51h]
  __int128 v15; // [rsp+48h] [rbp-49h] BYREF
  __int128 v16; // [rsp+58h] [rbp-39h]
  __int128 v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-19h]
  __int128 v19; // [rsp+80h] [rbp-11h] BYREF
  __int64 v20; // [rsp+90h] [rbp-1h]
  __int128 v21; // [rsp+98h] [rbp+7h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+17h]
  __int128 v23; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v24; // [rsp+C0h] [rbp+2Fh]
  __int64 v25; // [rsp+D0h] [rbp+3Fh]

  DWORD1(v15) = 0;
  DWORD1(v21) = 0;
  DWORD1(v23) = 0;
  DWORD1(v19) = 0;
  *(_QWORD *)(a1 + 384) = a1 + 376;
  *(_QWORD *)(a1 + 376) = a1 + 376;
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x20000LL) != 0
    || ((v5 = *(_QWORD *)(a1 + 56), !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4))
     || *(_WORD *)(v5 + 108)
     || !*(_BYTE *)(v5 + 43)
     || ((*(_DWORD *)(v5 + 136) - 1) & 0xFFFFFFFB) != 0
      ? (v6 = *(_WORD *)(v5 + 108) & 0x7FF)
      : (v6 = *(_WORD *)(v5 + 113)),
        v7 = v6 < 8u,
        v8 = 1,
        v7) )
  {
    v8 = 0;
  }
  *(_BYTE *)(a1 + 328) = v8;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x37 )
    {
      LODWORD(v23) = -1;
    }
    else
    {
      LODWORD(v23) = *(_DWORD *)(WdfStructures + 440);
    }
  }
  else
  {
    LODWORD(v23) = 40;
  }
  LODWORD(v24) = 0;
  *((_QWORD *)&v23 + 1) = Control_WdfEvtTimerForTransferTimeout;
  BYTE4(v24) = 1;
  DWORD2(v24) = 0;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v15) = -1;
    }
    else
    {
      LODWORD(v15) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v15) = 56;
  }
  *(_QWORD *)&v17 = *(_QWORD *)(a1 + 72);
  *((_QWORD *)&v16 + 1) = 0x100000001LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
         WdfDriverGlobals,
         &v23,
         &v15,
         a1 + 352);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 10;
      *(_DWORD *)v14 = v9;
      *(_DWORD *)v13 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
      *(_DWORD *)v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
LABEL_52:
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        v11,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_DWORD *)v12,
        *(_DWORD *)v13,
        *(_DWORD *)v14,
        v15,
        (_QWORD)v16);
    }
  }
  else if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 40)) )
  {
    v20 = 0LL;
    v19 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x43 )
      {
        LODWORD(v19) = -1;
      }
      else
      {
        LODWORD(v19) = *(_DWORD *)(WdfStructures + 536);
      }
    }
    else
    {
      LODWORD(v19) = 24;
    }
    LOBYTE(v20) = 1;
    *((_QWORD *)&v19 + 1) = Control_WdfWorkItemForCanceledOnQueueTransferCompletion;
    v18 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v15) = -1;
      }
      else
      {
        LODWORD(v15) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v15) = 56;
    }
    *(_QWORD *)&v17 = *(_QWORD *)(a1 + 72);
    *((_QWORD *)&v16 + 1) = 0x100000001LL;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
           WdfDriverGlobals,
           &v19,
           &v15,
           a1 + 344);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 11;
LABEL_51:
      *(_DWORD *)v14 = v9;
      *(_DWORD *)v13 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
      *(_DWORD *)v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      goto LABEL_52;
    }
  }
  else
  {
    v22 = 0LL;
    v21 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x17 )
      {
        LODWORD(v21) = -1;
      }
      else
      {
        LODWORD(v21) = *(_DWORD *)(WdfStructures + 184);
      }
    }
    else
    {
      LODWORD(v21) = 24;
    }
    LOBYTE(v22) = 1;
    *((_QWORD *)&v21 + 1) = Control_WdfDpcForCanceledOnQueueTransferCompletion;
    v18 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v15) = -1;
      }
      else
      {
        LODWORD(v15) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v15) = 56;
    }
    *(_QWORD *)&v17 = *(_QWORD *)(a1 + 72);
    *((_QWORD *)&v16 + 1) = 0x100000001LL;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 888))(
           WdfDriverGlobals,
           &v21,
           &v15,
           a1 + 336);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 12;
      goto LABEL_51;
    }
  }
  return (unsigned int)v9;
}
