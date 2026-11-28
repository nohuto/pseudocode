/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x18043368C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180433040 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180431D9C (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(
        struct PermissionsUI *this,
        struct PermissionsProvider *a2)
{
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v5[0] = 0;
  DirectUI::Element::StartDefer(this, v5);
  PermissionsUI::AddPermissionsProvider(this, a2);
  if ( v5[0] )
    DirectUI::Element::EndDefer(this, v5[0]);
}
