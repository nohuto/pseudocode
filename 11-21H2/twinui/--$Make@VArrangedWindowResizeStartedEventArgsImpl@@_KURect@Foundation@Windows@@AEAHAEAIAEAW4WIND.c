/*
 * XREFs of ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x1803E301C
 * Callers:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180072AD4 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D13B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowRe.c)
 *     ??0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z @ 0x1803E44C4 (--0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  void *v10; // rax
  __int64 v11; // rdx
  int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // rdi
  int v16; // [rsp+28h] [rbp-20h]
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = *a2;
    v12 = *a5;
    v16 = *a6;
    v13 = *a4;
    v17 = *a3;
    v14 = ((__int64 (__fastcall *)(void *, __int64, __int128 *, __int64, int, int))ArrangedWindowResizeStartedEventArgsImpl::ArrangedWindowResizeStartedEventArgsImpl)(
            v10,
            v11,
            &v17,
            v13,
            v12,
            v16);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(*a1);
    *a1 = v14;
  }
  return a1;
}
