/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180376A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x180374320 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___.c)
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x1803745A4 (_lambda_aa9e6d4d14fea851c7e692cac16089b8_--__lambda_aa9e6d4d14fea851c7e692cac16089b8_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18037764C (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x1803FECC8 (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  int v6; // edx
  int v7; // ecx
  int AnimationDuration; // eax
  unsigned int v9; // edi
  struct IDataTransferBroker *v10; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v12; // rdx
  _QWORD *v14; // [rsp+20h] [rbp-30h]
  struct IDataTransferBroker *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  struct IDataTransferBroker *v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v19);
    if ( v5 < 0 )
      goto LABEL_10;
    v4 = v19;
  }
  else
  {
    v19 = 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 288LL))(v4);
  if ( v5 >= 0 )
  {
    s_CreateAndShowTransparentOverlay();
    AnimationDuration = GetAnimationDuration(v7, v6, (unsigned int *)&v18);
    v9 = (unsigned int)v18;
    if ( AnimationDuration < 0 )
      v9 = 550;
    v10 = (CDataTransferBrokerCallbacks *)((char *)this - 64);
    v18 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v18 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v15 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v17 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
    CurrentThreadId = GetCurrentThreadId();
    v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___(
           (__int64)&v15,
           v12,
           CurrentThreadId,
           v9,
           v14,
           &v15);
    lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((__int64 *)&v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    if ( v10 )
      (*(void (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v5;
}
