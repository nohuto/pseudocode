/*
 * XREFs of ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke
 * Callees:
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z
 */

void __fastcall PermissionsController::_LoadCapabilities(PermissionsController *this, struct PermissionsUI *a2, int a3)
{
  unsigned __int64 i; // rbx
  _DWORD v8[4]; // [rsp+28h] [rbp-10h] BYREF

  v8[0] = 0;
  DirectUI::Element::StartDefer((__int64)a2, (__int64)v8);
  PermissionsUI::SetCapabilitiesHeader(a2, *((_QWORD *)this + 8) != 0LL, a3);
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    PermissionsUI::AddCapability(a2, **(const unsigned __int16 ***)(*((_QWORD *)this + 7) + 8 * i));
  }
  if ( v8[0] )
  {
    DirectUI::Element::EndDefer((__int64)a2);
  }
}
