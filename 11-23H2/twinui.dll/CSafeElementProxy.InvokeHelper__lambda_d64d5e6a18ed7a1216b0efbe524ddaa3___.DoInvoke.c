/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z
 *     ??1PermissionsProvider@@IEAA@XZ
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  struct PermissionsUI *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, (__int64 *)&v5) >= 0 )
  {
    PermissionsController::s_LoadPermissionsProvider(v5, *(struct PermissionsProvider **)(a1 + 8));
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    PermissionsProvider::~PermissionsProvider(*(PermissionsProvider **)(a1 + 8));
    operator delete(v2);
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    SetEvent(v3);
  }
}
