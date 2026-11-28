/*
 * XREFs of ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364C54
 * Callers:
 *     _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1803649D8 (_lambda_4b52c297514503922703149595c959d6_--operator().c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803650C0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180047848 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C4A4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::AutoQueryInterface(
        CAgileObjectContainer *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  const struct _GUID *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0LL;
  result = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v6);
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)v6 == *((_DWORD *)this + 6) )
      return (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 1))(
               *((_QWORD *)this + 1),
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
    else
      return AgileGitPtr::CopyLocal(
               (CAgileObjectContainer *)((char *)this + 16),
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
  }
  return result;
}
