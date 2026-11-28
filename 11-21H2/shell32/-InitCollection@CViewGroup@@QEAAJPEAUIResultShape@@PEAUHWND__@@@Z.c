/*
 * XREFs of ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1804ABD9C
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x1804AA308 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x180066E48 (WrapSinkAndAdviseItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1804AECB0 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CViewGroup::InitCollection(CViewGroup *this, IUnknown *a2, HWND a3)
{
  int v6; // eax
  int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = WrapSinkAndAdviseItem(*((_QWORD *)this + 4), (CViewGroup *)((char *)this + 8), a3, (_DWORD *)this + 18);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), 1LL);
        *((_QWORD *)this + 8) = a3;
        IUnknown_Set((IUnknown **)this + 7, a2);
      }
    }
  }
  else
  {
    return (unsigned int)CViewGroup::_CreateCollection(this, (struct IResultShape *)a2, a3);
  }
  return (unsigned int)v7;
}
