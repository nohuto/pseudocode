/*
 * XREFs of ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801623C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180161888 (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
