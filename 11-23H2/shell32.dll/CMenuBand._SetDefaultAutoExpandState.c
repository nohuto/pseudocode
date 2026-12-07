/*
 * XREFs of ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ
 * Callers:
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     __security_check_cookie
 */

void __fastcall CMenuBand::_SetDefaultAutoExpandState(CMenuBand *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v4) = 0;
  if ( (int)CMenuBand::_CallCB(this, 0x41u, 0LL, (__int64)&v4) >= 0 )
  {
    v2 = v4 & 7;
    if ( (v4 & 1) != 0 )
    {
      v3 = v2 | 4;
    }
    else
    {
      v3 = v2 | 2;
    }
    *((_DWORD *)this + 85) = v3;
  }
}
