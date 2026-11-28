/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x180162448
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1800349D8 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_AddObjectParam_17 @ 0x180178430 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x180178D9C (BindCtx_AddObjectParam_18.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
