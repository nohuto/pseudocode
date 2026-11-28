/*
 * XREFs of ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x180010E9C
 * Callers:
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x180010F70 (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x1803C089C (CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_.c)
 * Callees:
 *     <none>
 */

CSelectColumnCommandBase *__fastcall CSelectColumnCommandBase::CSelectColumnCommandBase(
        CSelectColumnCommandBase *this,
        const struct _tagpropertykey *a2)
{
  *(_QWORD *)this = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 512LL;
  *((struct _tagpropertykey *)this + 4) = *a2;
  return this;
}
