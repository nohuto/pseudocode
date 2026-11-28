/*
 * XREFs of ??_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180191D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180191CB4 (--1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::~CopilotHWKeyAppItemSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
