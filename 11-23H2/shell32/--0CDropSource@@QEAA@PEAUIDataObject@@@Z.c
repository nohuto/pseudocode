/*
 * XREFs of ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x1802EB834
 * Callers:
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x1802EB90C (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1801A7300 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

CDropSource *__fastcall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), word_180824624, 1);
  return this;
}
