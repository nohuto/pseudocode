/*
 * XREFs of ??1InteractiveControlManager@@AEAA@XZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 * Callees:
 *     ?Deinitialize@InteractiveControlManager@@AEAAXXZ
 */

void __fastcall InteractiveControlManager::~InteractiveControlManager(InteractiveControlManager *this)
{
  REGHANDLE v1; // rcx
  REGHANDLE v2; // rcx

  InteractiveControlManager::Deinitialize(this);
  v1 = qword_1C035A100;
  qword_1C035A100 = 0LL;
  dword_1C035A0E0 = 0;
  EtwUnregister(v1);
  v2 = qword_1C035A138;
  qword_1C035A138 = 0LL;
  dword_1C035A118 = 0;
  EtwUnregister(v2);
}
