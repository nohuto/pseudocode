/*
 * XREFs of ?IsWindowInTaskGroup@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 * Callers:
 *     ?IsWindowValidForGroupInclusion@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 * Callees:
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     CoTaskMemFree_0
 */

char __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowInTaskGroup(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  _DWORD *v4; // rdx
  char *v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-10h]

  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
    a3,
    (__int64)&pv);
  v4 = pv;
  v5 = (char *)pv + 4 * v8;
  if ( pv == v5 )
  {
LABEL_4:
    if ( pv )
    {
      CoTaskMemFree_0(pv);
    }
    return 0;
  }
  else
  {
    while ( *v4 != a2 )
    {
      if ( ++v4 == (_DWORD *)v5 )
      {
        goto LABEL_4;
      }
    }
    if ( pv )
    {
      CoTaskMemFree_0(pv);
    }
    return 1;
  }
}
