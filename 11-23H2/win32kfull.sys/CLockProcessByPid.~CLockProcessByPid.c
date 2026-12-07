/*
 * XREFs of ??1CLockProcessByPid@@QEAA@XZ
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CLockProcessByPid::~CLockProcessByPid(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
