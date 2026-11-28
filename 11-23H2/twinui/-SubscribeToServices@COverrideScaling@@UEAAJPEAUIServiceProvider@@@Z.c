/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180046E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rdi
  __int64 v5; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbp
  int v7; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 120);
  v5 = *((_QWORD *)this + 15);
  QueryService = a2->QueryService;
  if ( v5 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))QueryService)(
         a2,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         v2);
  if ( v7 < 0 )
  {
    v9 = 63LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v2 + 24LL))(
           *v2,
           ((unsigned __int64)this + 96) & -(__int64)(this != (COverrideScaling *)40),
           (char *)this + 128);
    if ( v7 >= 0 )
      return 0LL;
    v9 = 64LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)(unsigned int)v7,
    v10);
  return (unsigned int)v7;
}
