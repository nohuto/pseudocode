/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180076480
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAJ_K0@Z @ 0x1800679BC (-_EnsureCapacity@-$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180076674 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_Reallocate@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1800766EC (-_Reallocate@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        HWND *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  _RTL_CRITICAL_SECTION *v9; // r14
  int v10; // r13d
  int v11; // r15d
  void *v12; // rax
  __int64 i; // rbx
  void *v14; // r8
  HWND v15; // rdx
  _QWORD *v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF

  v9 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 7) & -(__int64)(this != (HWND *)104));
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v9);
  v11 = (*((__int64 (__fastcall **)(HWND *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          786LL,
          a4,
          a5);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    if ( a2 )
      std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reallocate(&v19, a2);
    HotKeyRegistrationFilterFactory::CreateInstance((char *)this + 249, &v21);
    (*(void (__fastcall **)(__int64, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v21 + 16LL))(
      v21,
      a2,
      a3,
      &v19);
    v12 = (void *)v19;
    for ( i = v19; i != *((_QWORD *)&v19 + 1); i += 8LL )
    {
      RegisterHotKey(
        this[18],
        *(_DWORD *)(*(_QWORD *)i + 4LL),
        *(_DWORD *)(*(_QWORD *)i + 8LL),
        *(_DWORD *)(*(_QWORD *)i + 12LL));
      LODWORD(v18) = *a5;
      HIDWORD(v18) = *(_DWORD *)(*(_QWORD *)i + 4LL);
      v15 = this[20];
      if ( v15 != this[22]
        || (int)CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                  (__int64)(this + 19),
                  (unsigned __int64)v15 + 1,
                  v14) >= 0 )
      {
        this[20] = (HWND)((char *)this[20] + 1);
        v16 = this[19] + 2 * ((_QWORD)this[20] - 1);
        if ( v16 )
          *v16 = v18;
      }
      v12 = (void *)v19;
    }
    if ( v21 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
      v12 = (void *)v19;
    }
    if ( v12 )
      operator delete(v12);
  }
  if ( v10 >= 0 )
    LeaveCriticalSection(v9);
  return (unsigned int)v11;
}
