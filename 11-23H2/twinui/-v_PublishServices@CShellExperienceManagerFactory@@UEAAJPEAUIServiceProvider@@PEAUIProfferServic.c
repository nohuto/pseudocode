/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18002CEA0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18008CE0C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  CWRLObjectWithGITSite::SetSite(this - 5, a2);
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)&this[-6], 1);
  return 0LL;
}
