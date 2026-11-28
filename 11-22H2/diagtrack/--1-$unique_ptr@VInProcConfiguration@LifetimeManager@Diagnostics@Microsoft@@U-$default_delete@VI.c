/*
 * XREFs of ??1?$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U?$default_delete@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AB60
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7B4C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>::~unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
