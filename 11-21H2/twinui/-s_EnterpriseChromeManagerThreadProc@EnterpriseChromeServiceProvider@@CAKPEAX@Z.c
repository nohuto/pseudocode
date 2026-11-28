/*
 * XREFs of ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1802055E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180204F08 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x18020541C (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 *     ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z @ 0x18020562C (-s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc(
        struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *a1)
{
  void *v1; // rsi
  int EnterpriseChromeManager; // ebx

  v1 = (void *)*((_QWORD *)a1 + 3);
  EnterpriseChromeManager = EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(a1);
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(a1);
  if ( EnterpriseChromeManager >= 0 )
    EnterpriseChromeServiceProvider::s_RunMessageLoop(v1);
  return 0LL;
}
