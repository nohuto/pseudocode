/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18001EBDC
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007DD6C (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 */

__int64 __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  __int64 result; // rax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 52) = v2;
  if ( v2 || (result = ResultFromKnownLastError(), (int)result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 56) = v3;
    if ( v3 || (result = ResultFromKnownLastError(), (int)result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 58) = v4;
      if ( v4 || (result = ResultFromKnownLastError(), (int)result >= 0) )
      {
        if ( dword_180554A98 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                           + (unsigned int)tls_index)
                                         + 4LL) )
        {
          Init_thread_header(&dword_180554A98);
          if ( dword_180554A98 == -1 )
          {
            xmmword_18054BFD0 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
            xmmword_18054BFE0 = 0LL;
            Init_thread_footer(&dword_180554A98);
          }
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellHookService *)((char *)this + 48),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054BFD0,
                 1u);
      }
    }
  }
  return result;
}
