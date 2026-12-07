/*
 * XREFs of ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z
 *     ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z
 */

__int64 __fastcall EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc(
        struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *lpThreadParameter)
{
  void *v1; // rsi
  int EnterpriseChromeManager; // ebx

  v1 = (void *)*((_QWORD *)lpThreadParameter + 3);
  EnterpriseChromeManager = EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(lpThreadParameter);
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(lpThreadParameter);
  if ( EnterpriseChromeManager >= 0 )
  {
    EnterpriseChromeServiceProvider::s_RunMessageLoop(v1);
  }
  return 0LL;
}
