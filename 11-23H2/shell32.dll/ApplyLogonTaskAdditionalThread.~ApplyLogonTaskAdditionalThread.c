/*
 * XREFs of ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$0
 * Callees:
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z
 */

void __fastcall ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread(
        ApplyLogonTaskAdditionalThread *this,
        __int64 a2)
{
  if ( *(int *)this < 5 )
  {
    SetLogonTaskAdditionalThread(*(_DWORD *)this, a2, 0, 0);
  }
}
