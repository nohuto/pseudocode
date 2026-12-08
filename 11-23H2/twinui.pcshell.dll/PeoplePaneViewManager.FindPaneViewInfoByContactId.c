/*
 * XREFs of ?FindPaneViewInfoByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callers:
 *     ?ClosePeoplePane@PeoplePaneViewManager@@UEAAJPEBG@Z
 *     ?IsPeoplePaneOpen@PeoplePaneViewManager@@UEAAJPEBGPEAH@Z
 *     ?LaunchPeoplePane@PeoplePaneViewManager@@UEAAJPEBG0@Z
 *     ?PeoplePaneViewReady@PeoplePaneViewManager@@UEAAJPEBGH@Z
 * Callees:
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 */

__int64 __fastcall PeoplePaneViewManager::FindPaneViewInfoByContactId(RTL_SRWLOCK *a1, char *a2, __int64 *a3)
{
  RTL_SRWLOCK *v6; // rdi
  char **Ptr; // rsi
  char **i; // rbx
  int v9; // eax
  unsigned int v10; // ebx

  std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)a3);
  v6 = a1 + 16;
  AcquireSRWLockShared(a1 + 16);
  Ptr = (char **)a1[18].Ptr;
  for ( i = (char **)a1[17].Ptr; i != Ptr; i += 2 )
  {
    if ( !*((_DWORD *)*i + 15) )
    {
      LOBYTE(v9) = std::wstring::compare(*i, a2);
      if ( !v9 )
      {
        break;
      }
    }
  }
  if ( i == Ptr )
  {
    v10 = -2147023728;
  }
  else
  {
    std::shared_ptr<FlyoutView>::operator=(a3, i);
    v10 = 0;
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return v10;
}
