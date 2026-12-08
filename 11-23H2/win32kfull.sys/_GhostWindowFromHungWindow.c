/*
 * XREFs of ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _VisrgnFromWindow
 *     DWP_GetEnabledPopup
 *     NtUserGhostWindowFromHungWindow
 * Callees:
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

struct tagWND *__fastcall _GhostWindowFromHungWindow(const struct tagWND *a1)
{
  struct tagWND *v2; // rbx
  __int64 Prop; // rax
  bool v4; // zf
  __int64 v6; // rax

  v2 = 0LL;
  if ( **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) != *(_WORD *)(gpsi + 900LL) )
  {
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 900LL), 1u);
    if ( Prop )
    {
      v4 = Prop == -1;
    }
    else
    {
      Prop = GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 1378LL), 1u);
      v4 = Prop == 0;
    }
    if ( !v4 )
    {
      v6 = HMValidateHandleNoSecure(Prop, 1);
      v2 = (struct tagWND *)v6;
      if ( v6 )
      {
        if ( (unsigned int)IsWindowBeingDestroyed(v6) )
        {
          return 0LL;
        }
      }
    }
  }
  return v2;
}
