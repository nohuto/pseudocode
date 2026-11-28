/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035C060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::GetRetailDemoUserAgent(RetailDemoHost *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 2);
  if ( !v3 )
    return 2147500033LL;
  v5 = (**v3)(v3, a2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
