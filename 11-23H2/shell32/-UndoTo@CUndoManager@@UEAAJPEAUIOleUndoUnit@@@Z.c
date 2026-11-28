/*
 * XREFs of ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180387C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180386AD0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x1803870C4 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x1803873EC (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x180387D90 (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x180387E40 (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUndoManager::UndoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  int v3; // ebx
  struct IOleUndoManagerVtbl *lpVtbl; // rcx
  int v6; // esi
  int v7; // eax
  struct IOleUndoUnit *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147418113;
  lpVtbl = this[21].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2 )
      return 2147500033LL;
    v8 = 0LL;
    v3 = (*((__int64 (__fastcall **)(struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface + 17))(
           lpVtbl,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[2], v8);
      if ( v3 >= 0 )
      {
        LODWORD(this[22].lpVtbl) = 1;
        v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0LL);
        LODWORD(this[22].lpVtbl) = 0;
        if ( v6 < 0 )
        {
          LODWORD(this[22].lpVtbl) = 2;
          v7 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[11], this, 0LL);
          LODWORD(this[22].lpVtbl) = 0;
          if ( v7 >= 0 )
          {
            CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
            if ( v6 == -2147467260 )
              v6 = -2147467259;
            v3 = v6;
          }
          else
          {
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[2], 0LL);
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[11], 0LL);
            v3 = -2147467260;
          }
        }
        else
        {
          CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
          v3 = 0;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  return (unsigned int)v3;
}
