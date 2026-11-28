/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x18034CBC8
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18032F36C (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180015414 (-RemoveAll@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandardComp.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800759DC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180328254 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18032BC30 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this, __int64 a2, __int64 a3)
{
  void *v4; // r8
  void **v5; // rdx
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  int v10; // eax
  HWND v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdx
  DWORD v18; // [rsp+20h] [rbp-50h]
  void **v19; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v20[2]; // [rsp+38h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  unsigned int v23[4]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_WaitForApplications_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v5 = 0LL;
    v19 = 0LL;
    v6 = 0LL;
    *(_QWORD *)v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      v9 = *(_QWORD *)this;
      if ( v6 != v22
        || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)&v19,
                    v6 + 1,
                    v4),
            v6 = *(_QWORD *)v20,
            v5 = v19,
            v10 >= 0) )
      {
        *(_QWORD *)v20 = ++v6;
        v11 = (HWND)&v5[v6 - 1];
        if ( v11 )
          *(_QWORD *)v11 = *(_QWORD *)(v8 + v9 + 16);
      }
      ++v7;
      v8 += 24LL;
    }
    while ( v7 < *((_QWORD *)this + 1) );
    v12 = SHProcessMessagesUntilEventsEx(v11, v5, v6, 0xFFFFFFFF, v18, 2u);
    v14 = v12;
    if ( v12 >= (unsigned int)v6 )
    {
      CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)&v19);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Picker_Application_Signalled_Info,
        v13,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    v15 = v14;
    if ( v14 < *((_QWORD *)this + 1) )
    {
      v16 = 3 * v14;
      CWaitForApplications::WaitInfo::`scalar deleting destructor'((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 8 * v16));
      v17 = *((_QWORD *)this + 1);
      if ( v15 != v17 - 1 )
      {
        memmove_0(
          (void *)(*(_QWORD *)this + 8 * v16),
          (const void *)(*(_QWORD *)this + 8 * v16 + 24),
          24 * (v17 - v15) - 24);
        v17 = *((_QWORD *)this + 1);
      }
      *((_QWORD *)this + 1) = v17 - 1;
    }
    CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_WaitForApplications_Stop,
      (__int64)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
}
