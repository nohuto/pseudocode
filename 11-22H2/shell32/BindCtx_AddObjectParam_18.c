/*
 * XREFs of BindCtx_AddObjectParam_18 @ 0x1801DDA5E
 * Callers:
 *     GenerateUserAssocChangeNotification @ 0x180659BC4 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002455C (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18019EBC8 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_18(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v7 = CDummyUnknown::CDummyUnknown(v4)) != 0LL )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"NoValidateFilenameChars",
           v7);
    SafeRelease<CDummyUnknown>(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
