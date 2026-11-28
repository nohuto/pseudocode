/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180224FE4
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180225340 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9E30 (-Release@CDefView@@UEAAKXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800EB44C (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180163990 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x18021AF80 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18022B368 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1802373E4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x18023C3A4 (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180241438 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180241DF4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDVDropTarget::Drop(
        CDVDropTarget *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // rsi
  __int64 v10; // rcx
  const struct _ITEMID_CHILD *v11; // rdi
  int (__fastcall ***v12)(_QWORD, GUID *, IUnknown **); // rcx
  const struct _ITEMID_CHILD *v13; // rax
  struct IDropTarget *v14; // r15
  unsigned int v15; // edx
  __int64 v16; // rcx
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  struct IChildId *v20; // [rsp+50h] [rbp-10h] BYREF

  v5 = (char *)this - 464;
  LODWORD(v20) = a3;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, a2);
  v10 = *((_QWORD *)v5 + 155);
  v11 = 0LL;
  *((struct _POINTL *)v5 + 86) = a4;
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 688,
      1LL,
      v5 + 688);
  CDefView::_AlterEffect((CDefView *)v5, *((_DWORD *)this + 15), a5, 3u);
  if ( (*((_BYTE *)this + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v5 + 8)) )
  {
    v20 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v12 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    if ( v12 && (**v12)(v12, &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v13 = 0LL;
      CDVDropTarget::_PerformDrop(
        this,
        *((HWND *)v5 + 79),
        *((struct IDropTarget **)this + 5),
        (struct IDataObject *)a2,
        a3,
        a4,
        v13,
        a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)v5 + 79));
    *a5 = 0;
    SafeRelease<IChildId>((__int64 *)&v20);
  }
  else
  {
    v14 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v14 && *((_DWORD *)this + 14) )
    {
      v15 = (unsigned int)v20;
      *((_QWORD *)this + 5) = 0LL;
      *((_DWORD *)v5 + 202) |= 2u;
      CDefView::_AlterEffect((CDefView *)v5, v15, a5, 3u);
      v16 = *((_QWORD *)v5 + 122);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
      IUnknown_SetSite(v14, (IUnknown *)v5);
      if ( CDefView::IsSafeToDrop((CDefView *)v5, (struct IDataObject *)a2, 1) )
      {
        punk = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, (struct IChildId **)&punk);
        if ( punk )
          v11 = (const struct _ITEMID_CHILD *)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].QueryInterface)(punk);
        CDVDropTarget::_PerformDrop(
          this,
          *((HWND *)v5 + 79),
          v14,
          (struct IDataObject *)a2,
          (unsigned int)v20,
          a4,
          v11,
          a5);
        SafeRelease<IChildId>((__int64 *)&punk);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl[1].Release)(v14);
      }
      IUnknown_SetSite(v14, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl->Release)(v14);
      *((_DWORD *)v5 + 202) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDefView *)v5);
  return 0LL;
}
