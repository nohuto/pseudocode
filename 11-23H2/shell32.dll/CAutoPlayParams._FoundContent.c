/*
 * XREFs of ?_FoundContent@CAutoPlayParams@@AEAAXK@Z
 * Callers:
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoPlayParams::_FoundContent(CAutoPlayParams *this, unsigned int a2)
{
  int v4; // edx
  int v5; // edx
  int IsAutoplayAllowed; // eax
  __int64 *v7; // rcx
  bool v8; // zf
  __int64 v9; // rax

  v4 = *((_DWORD *)this + 4);
  if ( (v4 & a2) == 0 )
  {
    v5 = a2 | v4;
    *((_DWORD *)this + 4) = v5;
    IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, v5, 0x20000000);
    v7 = (__int64 *)*((_QWORD *)this + 7);
    v8 = IsAutoplayAllowed == 0;
    v9 = *v7;
    if ( v8 )
    {
      (*(void (**)(void))(v9 + 80))();
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(v9 + 96))(v7, a2);
    }
  }
}
