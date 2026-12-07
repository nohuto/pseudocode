/*
 * XREFs of ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     CShellDispatch_CreateInstance
 */

__int64 __fastcall CFolder::_Application(IUnknown **this, struct IDispatch **a2)
{
  int Instance; // ebx
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    Instance = CShellDispatch_CreateInstance(0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, this[11]);
      if ( *((_DWORD *)this + 6) )
      {
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
      }
    }
  }
  return (unsigned int)Instance;
}
