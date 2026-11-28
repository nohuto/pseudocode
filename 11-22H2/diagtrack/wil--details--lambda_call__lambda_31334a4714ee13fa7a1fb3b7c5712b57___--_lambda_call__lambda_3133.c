/*
 * XREFs of wil::details::lambda_call__lambda_31334a4714ee13fa7a1fb3b7c5712b57___::_lambda_call__lambda_31334a4714ee13fa7a1fb3b7c5712b57___ @ 0x1801AF450
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::dtor$3 @ 0x180359076 (_Microsoft--Diagnostics--UserManager--AddNewUsers_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_31334a4714ee13fa7a1fb3b7c5712b57___::_lambda_call__lambda_31334a4714ee13fa7a1fb3b7c5712b57___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WTSFreeMemory(**(PVOID **)a1);
  }
}
