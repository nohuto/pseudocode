/*
 * XREFs of ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadKeyboardAction@@AEAG1@Z @ 0x1803DE558
 * Callers:
 *     ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x1803DE958 (-TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersiveIconBroker@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006D580 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DE5F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
        __int64 *a1,
        _WORD *a2,
        unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  void *v7; // rax
  __int64 v8; // rdi
  volatile int *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v7);
    *(_QWORD *)v8 = &TouchpadKeyboardAction::`vftable';
    *(_DWORD *)(v8 + 16) = 0;
    v11 = v8;
    v9 = (volatile int *)*a3;
    *(_WORD *)(v8 + 16) = *a2;
    *(_WORD *)(v8 + 18) = (_WORD)v9;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(
      v8,
      v9);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
