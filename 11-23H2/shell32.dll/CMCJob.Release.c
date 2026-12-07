/*
 * XREFs of ?Release@CMCJob@@UEAAKXZ
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z
 *     ?Release@CMCEnumJob@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMCJob::Release(CMCJob *this)
{
  unsigned __int32 v1; // ebx
  char *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (char *)this - 32;
    if ( v2 )
    {
      (**(void (__fastcall ***)(char *, __int64))v2)(v2, 1LL);
    }
  }
  return v1;
}
