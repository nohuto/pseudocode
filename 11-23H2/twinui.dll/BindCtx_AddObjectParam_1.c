/*
 * XREFs of BindCtx_AddObjectParam_1
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     BindCtx_CreateWithObjectParam_1
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3
    || (v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v8 = v5) != 0LL)
    && (v8 = CDummyUnknown::CDummyUnknown(v5), (a3 = v8) != 0LL) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, a3);
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
