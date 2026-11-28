/*
 * XREFs of ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801F7CC8
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x1801F7BB0 (-SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F78FC (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 */

__int64 __fastcall DialogManager::_GetAppFrameWindow(DialogManager *this, HWND a2, HWND *a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD); // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 20);
  v13 = 0LL;
  *a3 = 0LL;
  v5 = (unsigned int)a2;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 48LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
  v7 = v6(v3, v5, &v13);
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
           &v13,
           &v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        *a3 = (HWND)v12;
        goto LABEL_8;
      }
      v9 = 190LL;
    }
    else
    {
      v9 = 187LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
