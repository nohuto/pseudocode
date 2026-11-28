/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802AD3D4
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802ACE6C (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180092C20 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1802ABEDC (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802ACD58 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  volatile int *v9; // rdx
  void *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // esi
  int v15; // eax
  void *v17; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    *((_QWORD *)v8 + 2) = a1;
    if ( a1 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 156), v9);
    *((_QWORD *)v10 + 3) = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v10 + 3);
    v17 = v10;
    v14 = CInputHostLayout::_EnsureTaskScheduler((RTL_SRWLOCK *)a1, v11, v12);
    if ( v14 >= 0 )
    {
      v15 = shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              *(_QWORD *)(a1 + 200),
              v13,
              (__int64)&v17);
      v10 = v17;
      v14 = v15;
    }
  }
  else
  {
    v10 = 0LL;
    v14 = -2147024882;
  }
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v10 + 3);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)v10 + 2);
    operator delete(v10);
  }
  return (unsigned int)v14;
}
