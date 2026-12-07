/*
 * XREFs of ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 * Callers:
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuToolbarBase::GetValidHotItem(CMenuToolbarBase *this, int a2, int a3)
{
  HWND *v3; // rdi
  int v4; // ebx
  __int64 ButtonCmd; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+29h] [rbp-3Fh]

  v3 = (HWND *)((char *)this + 16);
  v4 = a3;
  if ( a3 == -2 )
  {
    v4 = SendMessageW(*v3, 0x418u, 0LL, 0LL) - 1;
  }
  while ( v4 >= 0 && SendMessageW(*v3, 0x417u, v4, (LPARAM)&lParam) )
  {
    ButtonCmd = (unsigned int)GetButtonCmd(*v3, v4);
    if ( (v10 & 4) != 0
      && (v11 & 1) == 0
      && (v10 & 8) == 0
      && (((*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, ButtonCmd) & 0x400) == 0
       || (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0) )
    {
      return (unsigned int)v4;
    }
    v4 += a2;
  }
  return 0xFFFFFFFFLL;
}
