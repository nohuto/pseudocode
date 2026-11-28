/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180439ED4
 * Callers:
 *     CResultsFolder_CreateInstance @ 0x18043A000 (CResultsFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x180435FA4 (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  CResultsFolder *v8; // rax
  char *v9; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  if ( !a1 )
    goto LABEL_6;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v7 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
LABEL_6:
    v8 = (CResultsFolder *)operator new(0x128uLL);
    if ( v8 )
      v8 = CResultsFolder::CResultsFolder(v8, a1);
    if ( v8 )
    {
      v9 = (char *)v8 + 8;
      v6 = (**((__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8 + 1))((__int64)v8 + 8, a2, a3);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v6;
}
