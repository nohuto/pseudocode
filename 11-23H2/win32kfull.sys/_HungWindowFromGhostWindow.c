/*
 * XREFs of ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     NtUserHungWindowFromGhostWindow
 * Callees:
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

struct tagWND *__fastcall _HungWindowFromGhostWindow(const struct tagWND *a1)
{
  struct tagWND *v2; // rbx
  __int64 Prop; // rax
  __int64 v5; // rax

  v2 = 0LL;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x2AA && !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 900LL), 1u);
    if ( Prop || (Prop = GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 1378LL), 1u)) != 0 )
    {
      v5 = HMValidateHandleNoSecure(Prop, 1);
      v2 = (struct tagWND *)v5;
      if ( v5 && (unsigned int)IsWindowBeingDestroyed(v5) )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
