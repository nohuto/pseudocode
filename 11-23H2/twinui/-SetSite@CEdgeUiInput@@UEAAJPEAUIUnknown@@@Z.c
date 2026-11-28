/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180036510
 * Callers:
 *     <none>
 * Callees:
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180035E8C (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x1800366F8 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C4C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  char v5; // di
  HWND v7; // rcx
  IUnknown *v8; // rcx
  IUnknown **v9; // rdi
  __int64 v10; // rdx
  int Instance; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 16);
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
  v7 = (HWND)*((_QWORD *)this + 18);
  if ( v7 )
  {
    DestroyWindow(v7);
    v8 = (IUnknown *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 18) = 0LL;
    if ( v8 )
      IUnknown_SetSite(v8, 0LL);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
  if ( v5 )
  {
    CEdgeUiInput::_CreateInputWindow(this);
    if ( *((_DWORD *)this + 34) <= 3u )
    {
      v9 = (IUnknown **)((char *)this + 120);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 120);
      Instance = EdgeUiHint_CreateInstance(*((_DWORD *)this + 34), v10, (_QWORD *)this + 15);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF5,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
          (const char *)(unsigned int)Instance,
          v12);
      if ( *v9 )
        IUnknown_SetSite(*v9, (IUnknown *)this);
    }
  }
  return 0LL;
}
