/*
 * XREFs of ??$MakeAndInitialize@V?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEA_KAEAPEAUVolatileControlData_V0@@AEAPEAUSharedMessageQueueItem@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAH1AEAPEAUVolatileControlData_V0@@AEAPEAUSharedMessageQueueItem@@AEAI551@Z
 * Callers:
 *     ?GetAudioHistoryReader@?$CCPAudioHistoryControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJ_K0HPEAPEAUICPAudioHistoryReader@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@QEAAJ_K0H0PEAUVolatileControlData_V0@@PEAUSharedMessageQueueItem@@III0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>,ICPAudioHistoryReader,unsigned __int64 &,unsigned __int64 &,int &,unsigned __int64 &,VolatileControlData_V0 * &,SharedMessageQueueItem * &,unsigned int &,unsigned int &,unsigned int &,unsigned __int64 &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        unsigned int *a8,
        unsigned int *a9,
        unsigned int *a10,
        unsigned __int64 *a11)
{
  void *v15; // rax
  __int64 v16; // rdi
  int v17; // ebx
  __int64 v18; // rax
  void *v20; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = (__int64)v15;
  v20 = v15;
  if ( v15 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>((__int64)v15);
    *(_QWORD *)v16 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICPAudioHistoryReader>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v16 = &CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::`vftable';
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v16 + 16), 0, 0);
    *(_QWORD *)(v16 + 56) = 0LL;
    *(_QWORD *)(v16 + 64) = 0LL;
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 80) = -1;
    *(_DWORD *)(v16 + 84) = -1;
    *(_DWORD *)(v16 + 88) = 0;
    *(_DWORD *)(v16 + 92) = 0;
    *(_DWORD *)(v16 + 96) = 0;
    *(_DWORD *)(v16 + 100) = 0;
    *(_QWORD *)(v16 + 104) = 0LL;
    v20 = 0LL;
    v17 = CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::RuntimeClassInitialize(
            v16,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7,
            *a8,
            *a9,
            *a10,
            *a11);
    v18 = *(_QWORD *)v16;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))v18)(
              v16,
              &GUID_2f112202_919d_48ae_b337_2b9271fe98aa,
              a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(v18 + 16))(v16);
    }
  }
  else
  {
    v17 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v20);
  return (unsigned int)v17;
}
