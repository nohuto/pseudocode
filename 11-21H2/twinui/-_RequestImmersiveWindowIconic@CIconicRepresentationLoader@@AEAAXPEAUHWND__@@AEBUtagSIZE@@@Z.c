/*
 * XREFs of ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z @ 0x180256E38
 * Callers:
 *     ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x180256840 (-OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CIconicRepresentationLoader::_RequestImmersiveWindowIconic(
        CIconicRepresentationLoader *this,
        HWND a2,
        const struct tagSIZE *a3)
{
  DWORD CurrentThreadId; // edi
  void *v4; // rax
  __int64 v5; // rbx
  __int128 v6; // [rsp+30h] [rbp-18h]
  CIconicRepresentationLoader *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = this;
  DWORD2(v6) = a3->cx;
  *(_QWORD *)&v6 = a2;
  CurrentThreadId = GetCurrentThreadId();
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *(_QWORD *)v5 = &off_180468B38;
    *(_OWORD *)(v5 + 16) = v6;
  }
  else
  {
    v5 = 0LL;
  }
  v7 = (CIconicRepresentationLoader *)v5;
  SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v7);
}
