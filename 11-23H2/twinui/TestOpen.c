/*
 * XREFs of TestOpen @ 0x1800BB770
 * Callers:
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1800B9FCC (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     tip_details_GetKernelBaseModuleHandle @ 0x1800BB9A8 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TestOpen(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _OWORD *a5)
{
  __int64 (__fastcall *v5)(_QWORD, _QWORD, __int64, __int64, _OWORD *); // r11
  char v7; // di
  unsigned int v9; // ebp
  HMODULE KernelBaseModuleHandle; // rax

  v5 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _OWORD *))`TestOpen'::`2'::s_pfnTestOpen;
  v7 = a3;
  v9 = a1;
  if ( `TestOpen'::`2'::s_pfnTestOpen
    || (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(a1),
        `TestOpen'::`2'::s_pfnTestOpen = (__int64)GetProcAddress(KernelBaseModuleHandle, "TestOpen"),
        (v5 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _OWORD *))`TestOpen'::`2'::s_pfnTestOpen) != 0LL) )
  {
    LOBYTE(a3) = v7;
    return v5(v9, a2, a3, a4, a5);
  }
  else
  {
    *a5 = 0LL;
    a5[1] = 0LL;
    a5[2] = 0LL;
    return 0LL;
  }
}
