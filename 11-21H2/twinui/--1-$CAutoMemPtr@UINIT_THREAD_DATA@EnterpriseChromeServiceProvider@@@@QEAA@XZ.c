/*
 * XREFs of ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x180204DE8
 * Callers:
 *     _EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread_::_1_::dtor$0 @ 0x18020531D (_EnterpriseChromeServiceProvider--StartEnterpriseChromeManagerThread_--_1_--dtor$0.c)
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180204F08 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA **a1,
        unsigned int a2)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
                                                                  result,
                                                                  a2);
  return result;
}
