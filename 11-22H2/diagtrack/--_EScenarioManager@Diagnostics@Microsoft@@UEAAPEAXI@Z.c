/*
 * XREFs of ??_EScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802271B0
 * Callers:
 *     ??_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180227190 (--_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225A64 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioManager *__fastcall Microsoft::Diagnostics::ScenarioManager::`vector deleting destructor'(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::ScenarioManager::~ScenarioManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
