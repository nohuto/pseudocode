/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804A63E8
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x1804A6ED0 (-s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800FDAAC (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801FC64C (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x180265848 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802688DC (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180268984 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 */

__int64 __fastcall CUdfFormatter::FormatThreadProc(CUdfFormatter *this)
{
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)StuffFormatInfoPtr(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 56LL))(
      *((_QWORD *)this + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*((_QWORD *)this + 1) + 688LL),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    CFormatEngine::ExecuteFormat(
      *((_QWORD *)this + 1),
      *(_DWORD *)(*((_QWORD *)this + 1) + 840LL),
      *(_DWORD *)(*((_QWORD *)this + 1) + 696LL),
      (__int64)L"UDF",
      (__int64)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 124LL) )
    CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)this, 1);
  PathBuildRootW(&pszRoot, *(_DWORD *)this);
  if ( pszRoot )
    CDBurn_OnMediaChange(1, &pszRoot);
  PostThreadMessageW(*((_DWORD *)this + 6), 0x12u, 0LL, 0LL);
  return 0LL;
}
