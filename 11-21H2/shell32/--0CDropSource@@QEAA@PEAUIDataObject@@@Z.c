/*
 * XREFs of ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18029C2B4
 * Callers:
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x18029C4E8 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

CDropSource *__fastcall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_180755624, 1);
  return this;
}
