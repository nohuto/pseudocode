/*
 * XREFs of ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::_GetAppDelegate(
        CAssocShellVerbElement *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v5; // rdi
  int v6; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (void **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
  {
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v5)(*v5, a2, a3);
  }
  pv = 0LL;
  v6 = CAssocShellVerbElement::QueryString((char *)this + 8, 34013210LL, 0LL, &pv);
  if ( v6 >= 0 )
  {
    v6 = AssocElemCreateForClass(
           &CLSID_AssocApplicationElement,
           (const unsigned __int16 *)pv,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           v5);
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  if ( v6 >= 0 )
  {
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v5)(*v5, a2, a3);
  }
  return (unsigned int)v6;
}
