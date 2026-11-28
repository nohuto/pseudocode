/*
 * XREFs of SHGetPrivateProfileInt @ 0x180650A3C
 * Callers:
 *     ShellExecCommandFile @ 0x18044F6A0 (ShellExecCommandFile.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18008AEEC (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetPrivateProfileInt(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int ulVal; // ebx
  __int16 v7; // [rsp+20h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = a2;
  ulVal = 0;
  if ( (int)SHGetCachedPrivateProfile(a5, 0, &v9) >= 0 )
  {
    v7 = 22;
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
           v9,
           L"Shell",
           L"Command",
           0LL,
           v7,
           &pvar) >= 0 )
    {
      ulVal = pvar.ulVal;
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return ulVal;
}
