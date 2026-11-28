/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x1801AF4D0
 * Callers:
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1801AE902 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1801AE940 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1801AEDE2 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D094 (-IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  unsigned int *v1; // r14
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, char *); // rdi

  v1 = (unsigned int *)((char *)this + 244);
  if ( !*((_DWORD *)this + 60) )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v2 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    *v1 = v4(v2, 33619975LL, 0LL, v3);
  }
  return *v1;
}
