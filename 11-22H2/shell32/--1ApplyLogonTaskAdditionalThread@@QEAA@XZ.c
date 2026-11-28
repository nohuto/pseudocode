/*
 * XREFs of ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x1800BDC24
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BD5E4 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$0 @ 0x1801878B1 (_CDesktopBrowser--_OnCreateApiSurface_--_1_--dtor$0.c)
 * Callees:
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800D9B98 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 */

void __fastcall ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread(
        ApplyLogonTaskAdditionalThread *this,
        __int64 a2)
{
  if ( *(int *)this < 5 )
    SetLogonTaskAdditionalThread(*(unsigned int *)this, a2, 0LL, 0LL);
}
