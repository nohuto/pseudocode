/*
 * XREFs of Controller_UcxEvtStartTrackingForTimeSync
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_QueryBusEdgeInformation
 *     McTemplateK0ptqqp_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_II
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall Controller_UcxEvtStartTrackingForTimeSync(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int8 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r8
  _BYTE *v12; // rdi
  int v13; // ebx
  unsigned __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  _UNKNOWN **v17; // rax
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int *v22; // rbx
  int Ulong; // eax
  __int64 *v24; // rcx
  __int64 v25; // rdx
  LPGUID MessageGuid; // [rsp+28h] [rbp-59h]
  char v28[8]; // [rsp+30h] [rbp-51h]
  char v29[8]; // [rsp+38h] [rbp-49h]
  char v30[8]; // [rsp+40h] [rbp-41h]
  char v31; // [rsp+48h] [rbp-39h]
  char v32[8]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h] BYREF
  ULONG Seed[2]; // [rsp+70h] [rbp-11h] BYREF
  _OWORD v36[2]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v37; // [rsp+98h] [rbp+17h]
  void *v38; // [rsp+A8h] [rbp+27h]
  char v39; // [rsp+100h] [rbp+7Fh] BYREF

  LODWORD(v38) = 0;
  v39 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v8 = 1;
  *(_QWORD *)v32 = 0LL;
  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 2240))(WdfDriverGlobals);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C0065428);
  v12 = (_BYTE *)(v10 + 664);
  if ( a4 < 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v29[4] = HIDWORD(a4);
      *(_DWORD *)&v28[4] = 0;
      WPP_RECORDER_SF_II(*(PVOID *)(v10 + 72), v9, v11, 0x11Du, (int)MessageGuid);
    }
    v13 = -1073741811;
    goto LABEL_5;
  }
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 *, _QWORD))(WdfFunctions_01023 + 2152))(
          WdfDriverGlobals,
          a2,
          a4,
          &v34,
          0LL);
  v14 = 0LL;
  v13 = v15;
  if ( v15 >= 0 )
  {
    if ( *(_QWORD *)v34 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v10 + 72), 2u, 4u, 0x11Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
LABEL_10:
      v13 = -1073741811;
      goto LABEL_11;
    }
    v8 = *(_BYTE *)(v34 + 8);
    if ( a3 < 9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v29[4] = HIDWORD(a3);
        *(_DWORD *)&v28[4] = 0;
        WPP_RECORDER_SF_II(*(PVOID *)(v10 + 72), v9, v11, 0x11Fu, (int)MessageGuid);
      }
      goto LABEL_10;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _QWORD **, _QWORD))(WdfFunctions_01023 + 2160))(
            WdfDriverGlobals,
            a2,
            a3,
            &v33,
            0LL);
    if ( v13 >= 0 )
    {
      if ( v31 == 1 )
      {
        *(_QWORD *)v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2216))(
                           WdfDriverGlobals,
                           a2);
        if ( !*(_QWORD *)v32 )
        {
          v13 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_D(
              *(PVOID *)(v10 + 72),
              2u,
              4u,
              0x120u,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
              2229364);
          }
          goto LABEL_11;
        }
        v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)v32,
                off_1C00653B0);
        v19 = v18;
        if ( *(_BYTE *)(v18 + 48) )
        {
          v13 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              *(PVOID *)(v10 + 72),
              2u,
              4u,
              0x121u,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
              *(_QWORD *)v32);
          }
          goto LABEL_5;
        }
        v20 = *(_QWORD *)(v18 + 24);
        if ( !v20 )
        {
          *(_QWORD *)Seed = SharedUserData.TickCountQuad;
          v20 = ((RtlRandomEx(Seed) >> 2) + 4096) & 0xFFFFFFF8;
          *(_QWORD *)(v19 + 24) = v20;
        }
LABEL_37:
        *v33 = v20;
        if ( *(_DWORD *)(v10 + 392) == 1 )
        {
          DynamicLock_Acquire(*(_QWORD *)(v10 + 672));
          if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 112))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v10 + 688)) )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64), _BYTE *))(WdfFunctions_01023 + 1144))(
              WdfDriverGlobals,
              **(_QWORD **)(*(_QWORD *)(v10 + 128) + 40LL),
              Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
              v12);
            v21 = *(_QWORD *)(v10 + 88);
            v22 = *(unsigned int **)(v21 + 32);
            Ulong = XilRegister_ReadUlong(v21, v22);
            XilRegister_WriteUlong(*(_QWORD *)(v10 + 88), v22, Ulong | 0x400);
            *v12 = 1;
          }
          DynamicLock_Release(*(_QWORD *)(v10 + 672));
          Interrupter_QueryBusEdgeInformation(*(_QWORD *)(v10 + 128), (__int64)v12, (__int64)&v39, 0LL, 0LL, 0LL, 0LL);
          DynamicLock_Acquire(*(_QWORD *)(v10 + 672));
          if ( v39 )
          {
            goto LABEL_51;
          }
          if ( !v8 )
          {
            *(_QWORD *)(v19 + 32) = a2;
            v24 = *(__int64 **)(v10 + 704);
            if ( *v24 != v10 + 696 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v19 = v10 + 696;
            *(_QWORD *)(v19 + 8) = v24;
            *v24 = v19;
            *(_QWORD *)(v10 + 704) = v19;
          }
          if ( !*(_BYTE *)(v10 + 720) )
          {
            v25 = *(_QWORD *)(v10 + 712);
            *(_BYTE *)(v10 + 720) = 1;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3040))(WdfDriverGlobals, v25);
          }
          if ( v8 )
          {
LABEL_51:
            DynamicLock_Release(*(_QWORD *)(v10 + 672));
            DynamicLock_Acquire(*(_QWORD *)(v10 + 672));
            v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 120))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v10 + 688),
                    *(_QWORD *)v32);
            if ( v13 >= 0 )
            {
              DynamicLock_Release(*(_QWORD *)(v10 + 672));
              *(_BYTE *)(v19 + 48) = 1;
              v13 = 0;
              v14 = a3;
              goto LABEL_11;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v28 = v13;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v10 + 72),
                2u,
                4u,
                0x123u,
                (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                *(_QWORD *)v28);
            }
          }
          else
          {
            v13 = 259;
          }
          DynamicLock_Release(*(_QWORD *)(v10 + 672));
        }
        else
        {
          v13 = -1073741436;
        }
LABEL_5:
        v14 = 0LL;
        goto LABEL_11;
      }
      HIDWORD(v36[1]) = 1;
      v38 = off_1C00653B0;
      *(_OWORD *)((char *)v36 + 4) = 0LL;
      *(_QWORD *)((char *)&v36[1] + 4) = 0x100000000LL;
      *((_QWORD *)&v37 + 1) = 0LL;
      LODWORD(v36[0]) = 56;
      *(_QWORD *)&v37 = *(_QWORD *)(v10 + 688);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, char *))(WdfFunctions_01023 + 1656))(
              WdfDriverGlobals,
              v36,
              v32);
      if ( v13 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)v32,
                off_1C00653B0);
        *(_BYTE *)(v19 + 60) = 0;
        *(_QWORD *)(v19 + 16) = *(_QWORD *)v32;
        *(_QWORD *)(v19 + 24) = 0LL;
        v20 = *(_QWORD *)v32;
        goto LABEL_37;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v10 + 72),
          2u,
          4u,
          0x122u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v13);
      }
    }
  }
LABEL_11:
  v16 = *(_QWORD *)v32;
  ++*(_DWORD *)(v10 + 816);
  if ( (unk_1C0066971 & 0x10) != 0 )
  {
    *(_DWORD *)v29 = v13;
    *(_DWORD *)v28 = v31;
    LODWORD(MessageGuid) = v8;
    McTemplateK0ptqqp_EtwWriteTransfer(
      v16,
      v9,
      v11,
      *(_QWORD *)(v10 + 8),
      MessageGuid,
      *(_QWORD *)v28,
      *(_QWORD *)v29,
      v16);
  }
  v17 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v30 = v31;
      *(_DWORD *)v28 = v13;
      LODWORD(v17) = WPP_RECORDER_SF_dqd(
                       *(PVOID *)(v10 + 72),
                       5u,
                       4u,
                       0x124u,
                       (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                       *(_QWORD *)v28,
                       *(_QWORD *)v32,
                       *(_QWORD *)v30);
    }
  }
  if ( v13 < 0 )
  {
    if ( !v31 && *(_QWORD *)v32 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1664))(WdfDriverGlobals);
    }
    goto LABEL_56;
  }
  if ( v13 != 259 )
  {
LABEL_56:
    LODWORD(v17) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01023 + 2120))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v13,
                     v14);
  }
  return (int)v17;
}
