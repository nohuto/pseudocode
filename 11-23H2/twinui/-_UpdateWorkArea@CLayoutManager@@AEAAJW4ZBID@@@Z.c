/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180065AD4
 * Callers:
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015B50 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x180065AC0 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802C4180 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802C4240 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1802C43C0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180065D7C (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x180065DAC (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180065EB4 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802C3E28 (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, unsigned int a2)
{
  char v2; // si
  int BandWorkArea; // r14d
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 i; // rsi
  __int64 v11; // rdx
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v13)(_QWORD, GUID *, __int64 *); // rax
  int v14; // r13d
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h] BYREF
  __int64 v25; // [rsp+30h] [rbp-10h] BYREF
  __int64 v26; // [rsp+80h] [rbp+40h] BYREF
  int v27; // [rsp+90h] [rbp+50h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_BYTE *)(a1 + 192);
  BandWorkArea = -2147019873;
  LOBYTE(v26) = v2;
  if ( *(_DWORD *)(a1 + 164) )
  {
    if ( a2 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
      BandWorkArea = CLayoutManager::_GetBandWorkArea(a1, a2, &v26);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( v2 )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 192) = 1;
        v6 = *(_QWORD *)(a1 + 168);
        v28 = 0LL;
        if ( !v6 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v27) < 0 || (v7 = a2 + 6, !v27) )
          v7 = 10;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v28);
        CLayoutManager::_GetBandWorkArea(a1, v7, &v28);
        v8 = v28;
        if ( v28 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v28)[3])(v28, a1 + 176);
        v9 = *(_QWORD *)(a1 + 136);
        for ( i = 0LL; i < v9; ++i )
        {
          v11 = *(_QWORD *)(a1 + 128);
          v12 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v11 + 8 * i);
          if ( v12 && v8 )
          {
            if ( v12 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8 )
              continue;
            v13 = *v12;
            v24 = 0LL;
            v23 = 0LL;
            if ( (*v13)(v12, &GUID_00000000_0000_0000_c000_000000000046, &v24) < 0 )
              goto LABEL_19;
            v14 = (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, &v23);
            if ( v14 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            if ( v14 >= 0 && v24 == v23 )
              v15 = 1;
            else
LABEL_19:
              v15 = 0;
            v11 = *(_QWORD *)(a1 + 128);
            if ( v15 )
              continue;
          }
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v11 + 8 * i) + 24LL))(
            *(_QWORD *)(v11 + 8 * i),
            a1 + 176);
        }
        *(_BYTE *)(a1 + 192) = 0;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v28);
        v2 = v26;
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v26, a1);
    v16 = v26;
    v25 = v26;
    LODWORD(v24) = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
      v18,
      v17,
      *(unsigned int *)(a1 + 164),
      &v24);
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( *(_BYTE *)(a1 + 193) && !v2 )
    {
      *(_BYTE *)(a1 + 193) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v26, a1);
      v20 = v26;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v22,
        v21,
        *(unsigned int *)(a1 + 164),
        &v26);
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  return (unsigned int)BandWorkArea;
}
