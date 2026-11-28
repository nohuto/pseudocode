/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x1802ED818
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18011B5B4 (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180169320 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1802E90A0 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1802EA6D0 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, char *); // rdi

  if ( !*((_DWORD *)this + 60) )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v2 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    *((_DWORD *)this + 61) = v4(v2, 33619975LL, 0LL, v3);
  }
  return *((unsigned int *)this + 61);
}
