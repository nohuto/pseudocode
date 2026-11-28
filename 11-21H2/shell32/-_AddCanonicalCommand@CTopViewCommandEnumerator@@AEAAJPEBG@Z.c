/*
 * XREFs of ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x180328FB4
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18032905C (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180167742 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x1802B24BC (-AppendPtr@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_AddCanonicalCommand(HDPA *this, const unsigned __int16 *a2)
{
  int CanonicalCommand; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  CanonicalCommand = GetCanonicalCommand(a2, &GUID_00000000_0000_0000_c000_000000000046, &v5);
  if ( CanonicalCommand >= 0 )
  {
    CanonicalCommand = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(this + 9, v5);
    if ( CanonicalCommand >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)CanonicalCommand;
}
