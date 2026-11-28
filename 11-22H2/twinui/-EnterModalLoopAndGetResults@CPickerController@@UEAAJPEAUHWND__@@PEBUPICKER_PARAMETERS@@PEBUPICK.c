/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180320020
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016F710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801DDDF0 (McTemplateU0qq_EventWriteTransfer.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x18031ED98 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1803261AC (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180326324 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x180326A78 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r14
  void *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // r8
  char *v21; // rsi
  __int64 v22; // rcx
  int Results; // ebx
  __int64 (__fastcall *v24)(char *, GUID *, struct IObjectArray **); // rbx
  CPickerController *v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-28h]
  struct IObjectArray *v28; // [rsp+50h] [rbp+8h] BYREF

  v8 = a5;
  *(_OWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 30) = a3;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v11 = CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback((__int64)v9, *(_DWORD *)a3, *((_DWORD *)a3 + 1));
  else
    v11 = 0LL;
  v12 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v11;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v12,
      v10);
  v13 = -1LL;
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    v16 = (const unsigned __int16 *)*((_QWORD *)a4 + 3);
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v16, v17, v27, (unsigned __int16 **)this + 20);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 680);
    *((_QWORD *)this + 86) = -1LL;
    *((_QWORD *)this + 87) = -1LL;
    v20 = (const unsigned __int16 *)*((_QWORD *)a4 + 4);
    do
      ++v13;
    while ( v20[v13] );
    _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v20, v13, v27, (unsigned __int16 **)this + 85);
  }
  v21 = (char *)this - 16;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq_EventWriteTransfer(
        v22,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(_DWORD *)(*((_QWORD *)this + 30) + 4LL));
    Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v21 + 104LL))((char *)this - 16);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v21 + 112LL))((char *)this - 16);
      *((_BYTE *)this + 376) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v28 = 0LL;
        v24 = *(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v21 + 200LL);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v28);
        Results = v24((char *)this - 16, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v28);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v25, v28, v8);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v28);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*(_QWORD *)v21 + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  *((_QWORD *)this + 48) = 0LL;
  return (unsigned int)Results;
}
