/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_ @ 0x180137A34
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x180137A90 (CSafeElementProxy--InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___--_InvokeHelper__lamb.c)
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1805899F0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 *     _CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState_::_1_::dtor$2 @ 0x180589BF7 (_CFreeThreadedConflictDialogProxyWrapper--SetConflictDataAndState_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 104));
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 96));
}
