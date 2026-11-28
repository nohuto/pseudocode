/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x18003495C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180034690 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1800349D8 (BindCtx_RegisterObjectParam.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1800EE158 (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, enum FOLDER_ENUM_MODE a2, _QWORD *a3)
{
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // rax
  __int64 v8; // rdx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  *a3 = 0LL;
  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CDummyUnknown::CDummyUnknown(v6, a2), (v9 = v7) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam(a1, v8, v7, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
