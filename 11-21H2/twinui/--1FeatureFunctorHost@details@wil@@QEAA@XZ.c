/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800B3F78
 * Callers:
 *     _CSoftLandingExperienceManager::OnShellReady_::_1_::dtor$0 @ 0x1800DDDE3 (_CSoftLandingExperienceManager--OnShellReady_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::DestroyExperienceView_::_1_::dtor$0 @ 0x18021E761 (_CPenWorkspaceExperienceManager--DestroyExperienceView_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::OnViewCreated_::_1_::dtor$0 @ 0x18022219B (_CPenWorkspaceExperienceManager--OnViewCreated_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
