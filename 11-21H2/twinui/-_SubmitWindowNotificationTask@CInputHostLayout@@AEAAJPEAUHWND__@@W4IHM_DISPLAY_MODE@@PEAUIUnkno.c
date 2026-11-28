/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A6BA0
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A6A3C (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B75C (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A6C64 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1800A73FC (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  volatile int *v9; // rdx
  void *v10; // rbx
  __int64 v11; // rdx
  int v12; // esi
  int v13; // eax
  void *v15; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    *((_QWORD *)v8 + 2) = a1;
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)a1 + 156), v9);
    *((_QWORD *)v10 + 3) = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v10 + 3);
    v15 = v10;
    v12 = CInputHostLayout::_EnsureTaskScheduler((CInputHostLayout *)a1);
    if ( v12 >= 0 )
    {
      v13 = shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              a1[25],
              v11,
              &v15);
      v10 = v15;
      v12 = v13;
    }
  }
  else
  {
    v10 = 0LL;
    v12 = -2147024882;
  }
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v10 + 3);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)v10 + 2);
    operator delete(v10);
  }
  return (unsigned int)v12;
}
