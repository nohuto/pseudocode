/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x180303110
 * Callers:
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x180306724 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180112996 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180192360 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  HSTRING *v4; // rcx

  *(_DWORD *)(a1 + 336) = a2;
  v3 = 0;
  v4 = (HSTRING *)(a1 + 328);
  if ( a3 )
    return (unsigned int)Windows::Internal::String::_InitializeHelper(v4, a3);
  else
    Windows::Internal::String::Release(v4);
  return v3;
}
