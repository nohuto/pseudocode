/*
 * XREFs of ??$MakeAndInitialize@VCSyncSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncSettingsProvider,IUnknown,>(_QWORD *a1)
{
  IImmersiveRawInputTouchNotification *v2; // rax
  IImmersiveRawInputTouchNotification *v3; // rdi
  unsigned int v5; // ebx
  IImmersiveRawInputTouchNotification *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (IImmersiveRawInputTouchNotification *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>(v2);
    *((_WORD *)v3 + 8) = 0;
    *((_DWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_DWORD *)v3 + 14) = 0;
    *(_QWORD *)v3 = &CSyncSettingsProvider::`vftable';
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    v5 = ((__int64 (__fastcall *)(IImmersiveRawInputTouchNotification *, GUID *, _QWORD *))CSyncSettingsProvider::`vftable')(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v3 + 16LL))(v3);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
