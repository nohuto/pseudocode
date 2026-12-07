/*
 * XREFs of ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 * Callers:
 *     ?_UpdateAccentBackground@CAccent@@IEAAXK@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 */

void __fastcall CWindowList::RecreateDesktopWindowReplacementForDesktops(CWindowList *this)
{
  _RTL_GENERIC_TABLE *v1; // rdi
  __int64 *v2; // rax
  __int64 *v3; // rbx
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  v1 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
  while ( 1 )
  {
    v2 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(v1, &RestartKey);
    v3 = v2;
    if ( !v2 )
    {
      break;
    }
    if ( *((_BYTE *)v2 + 72) )
    {
      CDesktopManager::DestroyDesktopWindowReplacement(*v2);
      CDesktopManager::CreateDesktopWindowForLogonDesktop(*v3);
    }
  }
}
