/*
 * XREFs of RegisterCoreMsgProviderPreferences
 * Callers:
 *     ?Initialize@CActivationObjectManager@@SAJXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     InitializeInputComponents
 * Callees:
 *     ?RegisterCoreMsgProvider@InputExtensibilityCallout@@QEAAXW4_MIT_ENDPOINT@@W4SendMessageWhen@@W4StateOfInterest@@PEAXP6AX23@Z@Z
 */

void __fastcall RegisterCoreMsgProviderPreferences(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v8; // ebp
  __int64 v9; // rax

  v8 = a1;
  v9 = SGDGetUserSessionState(a1);
  InputExtensibilityCallout::RegisterCoreMsgProvider(*(_QWORD *)(v9 + 16048), v8, a2, a3, a4, a5);
}
