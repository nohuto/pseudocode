/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  IMalloc *v6; // r8
  int v7; // r14d
  PVOID Ptr; // rdx
  PVOID v9; // rcx
  int *v10; // rdx
  __int64 v11; // r15
  PVOID v12; // rdx
  PVOID v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  RTL_SRWLOCK *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned int v20[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+58h] [rbp-28h] BYREF
  unsigned int *v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+70h] [rbp-10h]
  int v27; // [rsp+74h] [rbp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v20[0] = *((_DWORD *)this[19].Ptr + 2);
    v25 = v20;
    v26 = 4;
    v27 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2u,
      &v24);
  }
  v22[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v22[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v23 = (unsigned __int64)&this[9] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  if ( v23 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)((unsigned __int64)&this[9] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))
                                   + 8LL))((unsigned __int64)&this[9] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  v21 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v21) < 0 )
  {
    v20[0] = 0;
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v21 + 24LL))(
         v21,
         v22,
         (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v7 = 0;
  v20[0] = 0;
  if ( v5 >= 0 )
  {
LABEL_7:
    v5 = CGITRegistrationList::Register(this + 21, a2, v20);
    v7 = v20[0];
    if ( v5 >= 0 )
    {
      v5 = 0;
      Ptr = this[28].Ptr;
      if ( Ptr != this[30].Ptr
        || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                   (__int64)&this[27],
                   (unsigned __int64)Ptr + 1,
                   v6),
            v5 >= 0) )
      {
        v9 = this[28].Ptr;
        this[28].Ptr = (char *)v9 + 1;
        v10 = (int *)((char *)this[27].Ptr + 4 * (_QWORD)v9);
        if ( v10 )
        {
          *v10 = v7;
        }
      }
      if ( v5 >= 0 )
      {
        *(_QWORD *)v20 = 0LL;
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v20);
        v11 = *(_QWORD *)v20;
        v5 = 0;
        v12 = this[32].Ptr;
        if ( v12 != this[34].Ptr
          || (v5 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                     (__int64)&this[31],
                     (unsigned __int64)v12 + 1,
                     v6),
              v5 >= 0) )
        {
          v13 = this[32].Ptr;
          this[32].Ptr = (char *)v13 + 1;
          v14 = (char *)this[31].Ptr + 8 * (_QWORD)v13;
          if ( v14 )
          {
            *v14 = v11;
          }
        }
        v15 = *(_QWORD *)v20;
        if ( *(_QWORD *)v20 )
        {
          *(_QWORD *)v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v5 >= 0 )
        {
          goto LABEL_20;
        }
      }
    }
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v21 + 56LL))(
      v21,
      (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  }
  if ( v7 )
  {
    CGITRegistrationList::Unregister(this + 21, v7);
    v18 = this + 27;
    v19 = 0LL;
    if ( this[28].Ptr )
    {
      while ( *((_DWORD *)v18->Ptr + v19) != v7 )
      {
        if ( (PVOID)++v19 >= this[28].Ptr )
        {
          goto LABEL_20;
        }
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        v18,
        v19);
    }
  }
LABEL_20:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v20[0] = *((_DWORD *)this[19].Ptr + 2);
    v25 = v20;
    v26 = 4;
    v27 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      (__int64)v6,
      2u,
      &v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v5;
}
