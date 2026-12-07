/*
 * XREFs of ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     NtUserSetActiveWindow
 *     xxxActivateEnabledPopup
 * Callees:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall xxxSetActiveWindow(struct tagWND *a1)
{
  __int64 *v1; // rdx
  __int64 v2; // rbx

  if ( a1 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != *(_QWORD *)(gptiCurrent + 440LL) )
  {
    return 0LL;
  }
  v1 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v1 )
  {
    v2 = *v1;
  }
  else
  {
    LODWORD(v2) = 0;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  xxxActivateWindowWithOptions(a1, 0, 0LL, 1LL);
  return (struct tagWND *)HMValidateHandleNoSecure(v2, 1);
}
