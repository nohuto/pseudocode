/*
 * XREFs of Interrupter_CreateInterrupter
 * Callers:
 *     Interrupter_Create
 *     Interrupter_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Counter_CreateInterrupterInstance
 *     DynamicLock_Create
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall Interrupter_CreateInterrupter(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // edi
  USHORT v11; // r9
  int v12; // edi
  USHORT v13; // r9
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // r8d
  char v18; // al
  bool v19; // zf
  _QWORD *v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-B9h]
  _OWORD v23[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int128 v24; // [rsp+68h] [rbp-81h]
  void *v25; // [rsp+78h] [rbp-71h]
  _QWORD *v26; // [rsp+80h] [rbp-69h] BYREF
  __int64 v27; // [rsp+88h] [rbp-61h]
  _QWORD v28[18]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v31; // [rsp+150h] [rbp+67h] BYREF

  memset(v28, 0, 0x64uLL);
  memset((char *)v23 + 4, 0, 20);
  v31 = 0LL;
  v26 = 0LL;
  if ( a4 || a5 || a7 )
  {
    memset(v28, 0, 0x68uLL);
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x1D )
      {
        LODWORD(v28[0]) = -1;
      }
      else
      {
        LODWORD(v28[0]) = *(_DWORD *)(WdfStructures + 232);
      }
    }
    else
    {
      LODWORD(v28[0]) = 104;
    }
    LODWORD(v28[2]) = 2;
    v28[3] = Interrupter_WdfEvtInterruptIsr;
    v28[4] = 0LL;
    v28[5] = Interrupter_WdfEvtInterruptEnable;
    v28[6] = Interrupter_WdfEvtInterruptDisable;
    HIDWORD(v28[11]) = 2;
    v28[8] = a4;
    v28[9] = a5;
    if ( Controller_IsSecureDevice(a2) )
    {
      v28[7] = Interrupter_WdfEvtInterruptWorkItem;
      if ( !*(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) )
      {
        LOBYTE(v28[11]) = 1;
      }
    }
    else
    {
      v28[4] = Interrupter_WdfEvtInterruptDpc;
    }
    DWORD1(v23[0]) = 0;
    *(_QWORD *)&v23[1] = 0LL;
    v24 = 0LL;
    if ( v14 )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v23[0]) = -1;
      }
      else
      {
        LODWORD(v23[0]) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v23[0]) = 56;
    }
    v25 = off_14006F1F8;
    *((_QWORD *)&v23[1] + 1) = 0x100000001LL;
    *((_QWORD *)&v23[0] + 1) = Interrupter_WdfEvtCleanupCallback;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01033
                                                                                                + 1128))(
           WdfDriverGlobals,
           a1,
           v28,
           v23,
           &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v10;
      }
      v11 = 13;
      goto LABEL_12;
    }
    v12 = a3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 14;
      goto LABEL_34;
    }
  }
  else
  {
    memset((char *)v23 + 4, 0, 20);
    *((_QWORD *)&v24 + 1) = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v23[0]) = -1;
      }
      else
      {
        LODWORD(v23[0]) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v23[0]) = 56;
    }
    v25 = off_14006F1F8;
    *(_QWORD *)&v24 = a1;
    *((_QWORD *)&v23[1] + 1) = 0x100000001LL;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64 *))(WdfFunctions_01033 + 1656))(
           WdfDriverGlobals,
           v23,
           &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 11;
LABEL_12:
        LODWORD(v22) = v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a2 + 72),
          2u,
          9u,
          v11,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
          v22);
        return v10;
      }
      return v10;
    }
    v12 = a3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 12;
LABEL_34:
      WPP_RECORDER_SF_qd(
        *(PVOID *)(a2 + 72),
        4u,
        9u,
        v13,
        (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
        v31,
        v12);
    }
  }
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v31,
          off_14006F1F8);
  v27 = v15;
  *(_QWORD *)v15 = v31;
  *(_QWORD *)(v15 + 8) = a2;
  *(_DWORD *)(v15 + 32) = v12;
  if ( !Controller_IsSecureDevice(a2) || *(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) )
  {
    v17 = 0;
    v18 = 0;
  }
  else
  {
    v17 = 1;
    v18 = 1;
  }
  *(_BYTE *)(v16 + 232) = v18;
  v9 = DynamicLock_Create(v31, *(void **)(a2 + 72), v17, (__int64 *)(v16 + 224));
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v10;
    }
    v11 = 15;
    goto LABEL_12;
  }
  Counter_CreateInterrupterInstance(v27);
  v19 = a7 == 0LL;
  *a6 = v27;
  if ( !v19 )
  {
    memset(v23, 0, sizeof(v23));
    v25 = 0LL;
    v24 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v23[0]) = -1;
      }
      else
      {
        LODWORD(v23[0]) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v23[0]) = 56;
    }
    v25 = off_14006F040;
    *((_QWORD *)&v23[1] + 1) = 0x100000001LL;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, _QWORD **))(WdfFunctions_01033 + 1624))(
           WdfDriverGlobals,
           v31,
           v23,
           &v26);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *v26 = a1;
      v20 = a7;
      v26[1] = a2;
      *v20 = v26;
      return v10;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 16;
      goto LABEL_12;
    }
  }
  return v10;
}
