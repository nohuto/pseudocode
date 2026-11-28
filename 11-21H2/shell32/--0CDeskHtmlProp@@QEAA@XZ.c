/*
 * XREFs of ??0CDeskHtmlProp@@QEAA@XZ @ 0x18054A788
 * Callers:
 *     CDeskHtmlProp_CreateInstance @ 0x18054AFF0 (CDeskHtmlProp_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::CDeskHtmlProp(CDeskHtmlProp *this)
{
  HRESULT v2; // eax

  *(_QWORD *)this = &CObjectCLSID::`vftable';
  *(_QWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 3) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  *(_OWORD *)((char *)this + 8) = PPID_Background;
  *((_DWORD *)this + 14) = 1;
  v2 = OleInitialize(0LL);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = v2;
  return this;
}
