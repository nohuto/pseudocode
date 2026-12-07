/*
 * XREFs of BindCtx_AddObjectParam_0
 * Callers:
 *     BindCtx_CreateWithObjectParam_0
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a3
    || (v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v7 = v4) != 0LL)
    && (v7 = CDummyUnknown::CDummyUnknown(v4), (a3 = v7) != 0LL) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"ParseWithStorageItem",
           a3);
    SafeRelease<CDummyUnknown>(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
