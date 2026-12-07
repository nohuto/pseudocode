/*
 * XREFs of ?release_ref@?$com_ptr@UIShellItem@@@winrt@@AEAAXXZ
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IShellItem>::release_ref(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  }
  return result;
}
