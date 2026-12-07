/*
 * XREFs of Register_ControllerReset
 * Callers:
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 *     Register_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     Etw_StartDeviceFail
 *     Register_RestoreRyzenFeatureBitsPostReset
 *     Register_SetClearSSICPortUnused
 *     Register_WaitForControllerReady
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_ControllerReset(__int64 a1, char a2)
{
  __m128i **v4; // rdi
  unsigned int *v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ebp
  unsigned int v9; // r14d
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __m128i *v20; // rcx
  int v22; // eax
  void (*v23)(void); // rax
  int Ulong; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  v4 = (__m128i **)(a1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      (PVOID)(*v4)[4].m128i_i64[1],
      4u,
      6u,
      0x42u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
  if ( Controller_IsControllerAccessible((__int64)*v4) )
  {
    v5 = *(unsigned int **)(a1 + 32);
    v6 = Register_WaitForControllerReady(a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          (PVOID)(*v4)[4].m128i_i64[1],
          2u,
          6u,
          0x43u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          v6);
      }
    }
    else
    {
      if ( a2 || (XilRegister_ReadUlong(a1, v5 + 1) & 1) != 0 )
      {
        Register_SetClearSSICPortUnused(a1, 0);
        XilRegister_WriteUlong(a1, v5, 2);
        v8 = 0;
        v9 = 1;
        if ( (_mm_srli_si128((*v4)[21], 8).m128i_u8[0] & 2) != 0 )
        {
          Interval.QuadPart = -10000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v8 = 1;
          v9 = 2;
        }
        v10 = v8;
        while ( 1 )
        {
          if ( (XilRegister_ReadUlong(a1, v5) & 2) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_D(
                (PVOID)(*v4)[4].m128i_i64[1],
                4u,
                6u,
                0x45u,
                (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
            }
            if ( v10 > 0x32 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_D(
                (PVOID)(*v4)[4].m128i_i64[1],
                2u,
                6u,
                0x46u,
                (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
            }
            v12 = Register_WaitForControllerReady(a1);
            v7 = v12;
            if ( v12 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_d(
                  (PVOID)(*v4)[4].m128i_i64[1],
                  2u,
                  6u,
                  0x49u,
                  (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
                  v12);
              }
            }
            else
            {
              if ( ((*v4)[22].m128i_i8[0] & 0x10) != 0 )
              {
                Interval.QuadPart = -1000000LL;
                KeDelayExecutionThread(0, 0, &Interval);
              }
              v16 = (*v4)[10].m128i_i64[1];
              if ( v16 )
              {
                v23 = *(void (**)(void))(v16 + 32);
                if ( v23 )
                {
                  v23();
                }
              }
              Register_RestoreRyzenFeatureBitsPostReset(a1, v13, v14, v15);
              v20 = *v4;
              if ( (_mm_srli_si128((*v4)[21], 8).m128i_u64[0] & 0x8000) != 0 )
              {
                if ( *(_DWORD *)(a1 + 20) < 0x80F0u || v20[20].m128i_i8[1] || v20[20].m128i_i8[0] != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_sds(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v17,
                      v18,
                      v19,
                      MessageGuid,
                      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
                      97,
                      "MMIO Offset 0x80EC is unexpectedly out of range");
                  }
                  if ( !KdRefreshDebuggerNotPresent() )
                  {
                    __debugbreak();
                  }
                }
                else
                {
                  Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 33004LL));
                  XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 33004LL), Ulong | 1);
                }
              }
            }
            return v7;
          }
          if ( v8 == 100 )
          {
            break;
          }
          Interval.QuadPart = -10000LL * v9;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DD(
              (PVOID)(*v4)[4].m128i_i64[1],
              4u,
              6u,
              0x48u,
              (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
          }
          v10 += v9;
          v22 = 2 * v9;
          ++v8;
          if ( v9 == 16 )
          {
            v22 = 16;
          }
          v9 = v22;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            (PVOID)(*v4)[4].m128i_i64[1],
            1u,
            6u,
            0x47u,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            v10);
        }
        Etw_StartDeviceFail((*v4)->m128i_i64, v11, 3);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          (PVOID)(*v4)[4].m128i_i64[1],
          2u,
          6u,
          0x44u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
      }
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    return 0;
  }
  return v7;
}
