/*
 * XREFs of ?get_IsSetByGroupPolicy@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180226C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::get_IsSetByGroupPolicy(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  CDPIsEnabled(&v4);
  *a2 = v4 == 0;
  return 0LL;
}
