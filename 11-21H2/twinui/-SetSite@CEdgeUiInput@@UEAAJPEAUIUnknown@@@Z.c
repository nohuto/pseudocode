/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18003FA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18003949C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18003F7F8 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x1800401BC (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // di
  IUnknown **v7; // rdi
  __int64 v8; // rdx
  int Instance; // eax
  HWND v10; // rcx
  IUnknown *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v5 = 1;
    goto LABEL_4;
  }
  v5 = 0;
  if ( a2 || !*v2 )
  {
LABEL_4:
    if ( !v5 )
      return 0LL;
    goto LABEL_5;
  }
  v10 = (HWND)*((_QWORD *)this + 17);
  if ( v10 )
  {
    DestroyWindow(v10);
    v11 = (IUnknown *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 17) = 0LL;
    if ( v11 )
      IUnknown_SetSite(v11, 0LL);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  if ( v5 )
  {
    CEdgeUiInput::_CreateInputWindow(this);
    if ( *((_DWORD *)this + 32) <= 3u )
    {
      v7 = (IUnknown **)((char *)this + 112);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
      Instance = EdgeUiHint_CreateInstance(*((_DWORD *)this + 32), v8, (_QWORD *)this + 14);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF1,
          (int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
          (const char *)(unsigned int)Instance);
      if ( *v7 )
        IUnknown_SetSite(*v7, (IUnknown *)this);
    }
  }
  return 0LL;
}
