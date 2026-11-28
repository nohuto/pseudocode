/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180021BD4
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021930 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180026310 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180058068 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800580BC (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B9B0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x18006C6B4 (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(CImmersiveMonitor *this, struct IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int *v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  _BYTE v24[16]; // [rsp+58h] [rbp-28h] BYREF
  unsigned int *v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+70h] [rbp-10h]
  int v27; // [rsp+74h] [rbp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v20[0] = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
    v25 = v20;
    v26 = 4;
    v27 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2LL,
      v24);
  }
  v22[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v22[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v23 = ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  if ( v23 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))
                                   + 8LL))(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v21 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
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
         ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
  v7 = 0;
  v20[0] = 0;
  if ( v5 >= 0 )
  {
LABEL_7:
    v5 = CGITRegistrationList::Register((CImmersiveMonitor *)((char *)this + 168), a2, v20);
    v7 = v20[0];
    if ( v5 >= 0 )
    {
      v5 = 0;
      v8 = *((_QWORD *)this + 28);
      if ( v8 != *((_QWORD *)this + 30)
        || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                   (char *)this + 216,
                   v8 + 1),
            v5 >= 0) )
      {
        v9 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 28) = v9 + 1;
        v10 = (unsigned int *)(*((_QWORD *)this + 27) + 4 * v9);
        if ( v10 )
          *v10 = v7;
      }
      if ( v5 >= 0 )
      {
        *(_QWORD *)v20 = 0LL;
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))a2->QueryInterface)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v20);
        v11 = *(_QWORD *)v20;
        v5 = 0;
        v12 = *((_QWORD *)this + 32);
        if ( v12 != *((_QWORD *)this + 34)
          || (v5 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                     (char *)this + 248,
                     v12 + 1),
              v5 >= 0) )
        {
          v13 = *((_QWORD *)this + 32);
          *((_QWORD *)this + 32) = v13 + 1;
          v14 = (_QWORD *)(*((_QWORD *)this + 31) + 8 * v13);
          if ( v14 )
            *v14 = v11;
        }
        v15 = *(_QWORD *)v20;
        if ( *(_QWORD *)v20 )
        {
          *(_QWORD *)v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v5 >= 0 )
          goto LABEL_20;
      }
    }
  }
  if ( v21 )
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v21 + 56LL))(
      v21,
      ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
  if ( v7 )
  {
    CGITRegistrationList::Unregister((CImmersiveMonitor *)((char *)this + 168), v7);
    v18 = (_QWORD *)((char *)this + 216);
    v19 = 0LL;
    if ( *((_QWORD *)this + 28) )
    {
      while ( *(_DWORD *)(*v18 + 4 * v19) != v7 )
      {
        if ( (unsigned __int64)++v19 >= *((_QWORD *)this + 28) )
          goto LABEL_20;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        v18,
        v19);
    }
  }
LABEL_20:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v20[0] = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
    v25 = v20;
    v26 = 4;
    v27 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      v6,
      2LL,
      v24);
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
