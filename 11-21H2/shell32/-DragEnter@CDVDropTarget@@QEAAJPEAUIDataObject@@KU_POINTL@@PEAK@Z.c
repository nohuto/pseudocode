/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802246C0
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180224810 (-DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800EB4A0 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z @ 0x18021B028 (--$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023B86C (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragEnter(CDVDropTarget *this, IUnknown *a2, int a3, struct _POINTL a4)
{
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF
  struct _POINTL v12; // [rsp+50h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this, a2);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 15) = a3;
  CDVDropTarget::ReleaseCurrentDropTarget(this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IItem>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  if ( *((_QWORD *)this + 97)
    && *((_QWORD *)this + 23)
    && (int)CDefView::_GetDragHelper(
              (CDVDropTarget *)((char *)this - 464),
              &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88,
              &v11) >= 0 )
  {
    v8 = *((_QWORD *)this + 97);
    v10 = 0LL;
    v12 = a4;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 392LL))(
      v8,
      &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
      &v10);
    (*(void (__fastcall **)(void *, _QWORD, __int64, IUnknown *, struct _POINTL *, _DWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      *((_QWORD *)this + 23),
      v10,
      a2,
      &v12,
      0);
    SafeRelease<IScrollingWindow>(&v10);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
