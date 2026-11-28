/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18040B898
 * Callers:
 *     _CBitBucket::ValidateItem_::_1_::dtor$1 @ 0x1801C0131 (_CBitBucket--ValidateItem_--_1_--dtor$1.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$2 @ 0x1801C013D (_CBitBucket--ValidateItem_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>::~out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>(
        __int64 a1)
{
  LPVOID *v1; // rbx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(LPVOID ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      UnInitDeletedItem(v1 + 1);
      operator delete(v1);
    }
  }
}
