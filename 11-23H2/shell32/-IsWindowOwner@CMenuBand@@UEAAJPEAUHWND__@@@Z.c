/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x18006C9B0
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x18066E8A0 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 11);
  if ( !v4 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4), (_DWORD)result) )
  {
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 32LL))(v6, a2) != 0;
      return v3;
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
