/*
 * XREFs of ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B48D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CToggleRecyclePromptCommand::GetState(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // eax
  bool v7; // zf
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 4;
  if ( SHRestricted(REST_BITBUCKCONFIRMDELETE) )
  {
    *a4 |= 1u;
  }
  else
  {
    SHGetSetSettings(&v9, 0x8000u, 0);
    v6 = -__CFSHR__(*(_DWORD *)&v9, 3);
    v7 = !__CFSHR__(*(_DWORD *)&v9, 3);
    if ( !__CFSHR__(*(_DWORD *)&v9, 3) )
    {
      *a4 |= 8u;
      v7 = v6 == 0;
    }
    *((_BYTE *)this + 12) = v7;
  }
  return 0LL;
}
