/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___
 *     CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(ICommandInvoker **a1, ICommandInvoker *a2)
{
  ICommandInvoker *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = ICommandInvoker::Release(v4);
  }
  *a1 = a2;
  return result;
}
