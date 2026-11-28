/*
 * XREFs of ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C67C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C574C (--1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *__fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::~MultiTaskingShowSnapGroupsInSwitchers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
