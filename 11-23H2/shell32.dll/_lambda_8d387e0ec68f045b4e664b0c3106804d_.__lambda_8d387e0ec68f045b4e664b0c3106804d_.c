/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z
 *     _CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState_::_1_::dtor$2
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 104));
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 96));
}
