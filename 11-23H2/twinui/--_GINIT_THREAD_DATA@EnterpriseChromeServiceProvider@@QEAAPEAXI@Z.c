/*
 * XREFs of ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x18021F6E8
 * Callers:
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x18021F5C8 (--1-$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x18021F8C8 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x18021FE90 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ??1INIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x18021F640 (--1INIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA::~INIT_THREAD_DATA(this);
  operator delete(this);
  return this;
}
