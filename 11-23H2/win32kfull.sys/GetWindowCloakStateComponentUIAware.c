/*
 * XREFs of ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall GetWindowCloakStateComponentUIAware(struct tagWND *const a1)
{
  const struct tagWND *v1; // rbx
  int IsComponent; // eax
  const struct tagWND *TopLevelWindow; // rcx
  __int64 result; // rax
  const struct tagWND *Host; // rax

  v1 = a1;
  IsComponent = CoreWindowProp::IsComponent(a1);
  TopLevelWindow = v1;
  if ( !IsComponent )
  {
    return GetWindowCloakState(TopLevelWindow);
  }
  if ( (GetWindowCloakState(v1) & 1) != 0 )
  {
    return 1LL;
  }
  while ( 1 )
  {
    Host = CoreWindowProp::GetHost(v1);
    v1 = Host;
    if ( !Host )
    {
      break;
    }
    result = GetWindowCloakState(Host);
    if ( (result & 1) != 0 )
    {
      return result;
    }
    if ( !(unsigned int)CoreWindowProp::IsComponent(v1) )
    {
      TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)v1);
      return GetWindowCloakState(TopLevelWindow);
    }
  }
  return 2LL;
}
