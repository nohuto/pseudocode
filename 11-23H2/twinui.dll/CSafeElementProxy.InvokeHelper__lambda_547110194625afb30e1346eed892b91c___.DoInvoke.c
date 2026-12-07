/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z
 *     ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  PermissionsUI *v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, (__int64 *)&v3) >= 0 )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 16), v3, *(_DWORD *)(a1 + 8));
    PermissionsUI::SetInitialKeyFocus(v3);
  }
  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    SetEvent(v2);
  }
}
