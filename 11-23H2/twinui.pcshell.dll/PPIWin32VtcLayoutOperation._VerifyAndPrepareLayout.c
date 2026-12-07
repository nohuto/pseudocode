/*
 * XREFs of ?_VerifyAndPrepareLayout@PPIWin32VtcLayoutOperation@@MEAAJPEAUIAppLayout@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 */

__int64 __fastcall PPIWin32VtcLayoutOperation::_VerifyAndPrepareLayout(
        PPIWin32VtcLayoutOperation *this,
        struct IAppLayout *a2)
{
  return CAppLayoutOperation::_VerifyAndPrepareLayout((PPIWin32VtcLayoutOperation *)((char *)this + 24), a2, 0);
}
