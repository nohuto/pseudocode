/*
 * XREFs of ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18023B8F0
 * Callers:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180226E50 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 202) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(struct tagPOINT *)((char *)this + 696);
  }
  else
  {
    v4 = *((_QWORD *)this + 155);
    v5 = 0;
    if ( v4 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 224LL))(v4, v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 155) + 216LL))(
        *((_QWORD *)this + 155),
        v7,
        a2);
      SafeRelease<IItem>(v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
