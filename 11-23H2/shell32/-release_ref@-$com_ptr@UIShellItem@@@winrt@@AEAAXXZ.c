/*
 * XREFs of ?release_ref@?$com_ptr@UIShellItem@@@winrt@@AEAAXXZ @ 0x1800DD658
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<IShellItem>::release_ref(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  return result;
}
