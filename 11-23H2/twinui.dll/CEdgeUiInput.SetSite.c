/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // di
  HWND v7; // rcx
  IUnknown *v8; // rcx
  IUnknown **v9; // rdi
  volatile signed __int32 *v10; // rdx
  int Instance; // eax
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
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  v7 = (HWND)*((_QWORD *)this + 18);
  if ( v7 )
  {
    DestroyWindow(v7);
    v8 = (IUnknown *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 18) = 0LL;
    if ( v8 )
    {
      IUnknown_SetSite(v8, 0LL);
    }
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  if ( v5 )
  {
    CEdgeUiInput::_CreateInputWindow(this);
    if ( *((_DWORD *)this + 34) <= 3u )
    {
      v9 = (IUnknown **)((char *)this + 120);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 15);
      Instance = EdgeUiHint_CreateInstance(*((_DWORD *)this + 34), v10, (_QWORD *)this + 15);
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          245LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
          (const char *)(unsigned int)Instance);
      }
      if ( *v9 )
      {
        IUnknown_SetSite(*v9, (IUnknown *)this);
      }
    }
  }
  return 0LL;
}
