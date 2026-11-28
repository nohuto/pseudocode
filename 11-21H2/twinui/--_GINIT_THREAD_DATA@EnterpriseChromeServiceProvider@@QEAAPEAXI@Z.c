/*
 * XREFs of ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180204F08
 * Callers:
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x180204DE8 (--1-$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1802050B8 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1802055E0 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ??1INIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x180204E60 (--1INIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA::~INIT_THREAD_DATA(this);
  operator delete(this);
  return this;
}
