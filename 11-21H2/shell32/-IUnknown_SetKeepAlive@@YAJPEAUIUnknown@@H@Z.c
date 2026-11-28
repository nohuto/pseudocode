/*
 * XREFs of ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800CE330
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800CE008 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1802BF368 (-_ShellImageListTerm@@YAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetKeepAlive(struct IUnknown *a1, unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b0f15220_0e32_4253_95ca_64d6823e1608,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
