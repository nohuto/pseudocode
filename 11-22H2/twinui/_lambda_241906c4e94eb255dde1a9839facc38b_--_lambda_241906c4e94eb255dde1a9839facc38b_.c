/*
 * XREFs of _lambda_241906c4e94eb255dde1a9839facc38b_::_lambda_241906c4e94eb255dde1a9839facc38b_ @ 0x1800C25CC
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_241906c4e94eb255dde1a9839facc38b_::_lambda_241906c4e94eb255dde1a9839facc38b_(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
