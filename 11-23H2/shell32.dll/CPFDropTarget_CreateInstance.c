/*
 * XREFs of CPFDropTarget_CreateInstance
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPFDropTarget@@QEAAJXZ
 *     ?Release@CPFDropTarget@@UEAAKXZ
 */

__int64 __fastcall CPFDropTarget_CreateInstance(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v8; // ebx
  CPFDropTarget *v9; // rcx
  CPFDropTarget *v10; // rax
  CPFDropTarget *v11; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPFDropTarget *)operator new(0x40uLL);
  if ( v9 )
  {
    v10 = CPFDropTarget::CPFDropTarget(v9, (struct IShellFolder *)((a1 + 40) & -(__int64)(a1 != 0)), a2);
    v11 = v10;
    if ( v10 )
    {
      v8 = CPFDropTarget::Initialize(v10);
      if ( v8 >= 0 )
      {
        v8 = QISearch(v11, &`CAutoPlayVerb::QueryInterface'::`2'::qit, a3, a4);
      }
      CPFDropTarget::Release(v11);
    }
  }
  return (unsigned int)v8;
}
