/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C0AF8
 * Callers:
 *     CResultsFolder_CreateInstance @ 0x1804C0C20 (CResultsFolder_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1804BCC24 (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::s_CreateInstance(struct IUnknown *a1, GUID *rguid1, void **a3)
{
  unsigned int v6; // edi
  CResultsFolder *v7; // rax
  char *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  if ( !a1 || IsEqualGUID(rguid1, &IID_IUnknown) )
  {
    v7 = (CResultsFolder *)operator new(0x128uLL);
    if ( v7 )
      v7 = CResultsFolder::CResultsFolder(v7, a1);
    if ( v7 )
    {
      v8 = (char *)v7 + 8;
      v6 = (**((__int64 (__fastcall ***)(__int64, GUID *, void **))v7 + 1))((__int64)v7 + 8, rguid1, a3);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
