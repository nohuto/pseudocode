/*
 * XREFs of ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800BE170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800BD4CC (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::SetValue(RTL_SRWLOCK *this, unsigned int a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(this, a2);
  return 0LL;
}
