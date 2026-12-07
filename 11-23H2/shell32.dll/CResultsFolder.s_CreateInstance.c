/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CResultsFolder_CreateInstance
 * Callees:
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::s_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  CResultsFolder *v7; // rax
  char *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  if ( !a1 || IsEqualGUID(a2, &IID_IUnknown) )
  {
    v7 = (CResultsFolder *)operator new(0x128uLL);
    if ( v7 )
    {
      v7 = CResultsFolder::CResultsFolder(v7, a1);
    }
    if ( v7 )
    {
      v8 = (char *)v7 + 8;
      v6 = (**((__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v7 + 1))((__int64)v7 + 8, a2, a3);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
