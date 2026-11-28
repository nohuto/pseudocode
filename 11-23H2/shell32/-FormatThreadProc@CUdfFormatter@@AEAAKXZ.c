/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180539830
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x18053A310 (-s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D730 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18025D844 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802A80D4 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802AB434 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1802AB4DC (-UnstuffFormatInfoPtr@@YAXXZ.c)
 */

__int64 __fastcall CUdfFormatter::FormatThreadProc(CUdfFormatter *this)
{
  __int64 *v2; // rdi
  unsigned int v3; // r8d
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  v2 = (__int64 *)((char *)this + 8);
  if ( (int)StuffFormatInfoPtr(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 56LL))(
      *((_QWORD *)this + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*v2 + 688),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    CFormatEngine::ExecuteFormat(
      *v2,
      *(unsigned int *)(*v2 + 840),
      *(_DWORD *)(*v2 + 696),
      (__int64)L"UDF",
      (__int64)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(*v2 + 124) )
    CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)this, 1, v3);
  PathBuildRootW(&pszRoot, *(_DWORD *)this);
  if ( pszRoot )
    CDBurn_OnMediaChange(1, &pszRoot);
  PostThreadMessageW(*((_DWORD *)this + 6), 0x12u, 0LL, 0LL);
  return 0LL;
}
