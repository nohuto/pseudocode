/*
 * XREFs of CTravelLog_CreateInstance @ 0x18007D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x18007D8D0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x18007D918 (--0CTravelLog@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTravelLog *v5; // rax
  CTravelLog *v6; // rax
  CTravelLog *v7; // rdi
  HRESULT v8; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (CTravelLog *)operator new(0x48uLL);
  if ( v5 && (v6 = CTravelLog::CTravelLog(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180613280, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, &ppv);
    CTravelLog::Release(v7);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
