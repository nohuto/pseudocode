/*
 * XREFs of ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTargetViewSizePreference::QueryService(
        CTargetViewSizePreference *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v4; // rcx
  __int64 v5; // rax
  unsigned __int32 Service; // ebx
  __int64 *v10; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (char *)this - 40;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority;
  }
  if ( v5 )
  {
    v10 = CWRLObjectWithGITSite::SiteUnk((__int64)v4, v12);
    Service = IUnknown_QueryService((IUnknown *)*v10, a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v4)(v4, a3, a4);
  }
  return Service;
}
