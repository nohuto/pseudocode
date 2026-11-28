/*
 * XREFs of ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1800532E4
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180053118 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::_GetGlobalHandleForStream(CTravelEntry *this, struct IStream *a2, void **a3)
{
  HRESULT HGlobalFromStream; // edi
  HGLOBAL v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-68h] BYREF
  SIZE_T dwBytes; // [rsp+30h] [rbp-58h]

  *a3 = 0LL;
  HGlobalFromStream = GetHGlobalFromStream(a2, a3);
  if ( HGlobalFromStream >= 0
    && ((int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v8, 1LL) >= 0 )
  {
    v6 = GlobalReAlloc(*a3, (unsigned int)dwBytes, 2u);
    if ( v6 )
      *a3 = v6;
  }
  return (unsigned int)HGlobalFromStream;
}
