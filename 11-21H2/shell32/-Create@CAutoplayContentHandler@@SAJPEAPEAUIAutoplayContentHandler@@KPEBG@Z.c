/*
 * XREFs of ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1803B5F58
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180308C04 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CAutoplayContentHandler_CreateInstance @ 0x1803BD470 (CAutoplayContentHandler_CreateInstance.c)
 */

__int64 __fastcall CAutoplayContentHandler::Create(
        struct IAutoplayContentHandler **a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  struct IAutoplayContentHandler *v7; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v5 = CAutoplayContentHandler_CreateInstance(0LL, &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, __int64, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0x10000LL,
           a3);
    if ( v5 < 0 )
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v7 + 16LL))(v7);
    else
      *a1 = v7;
  }
  return (unsigned int)v5;
}
