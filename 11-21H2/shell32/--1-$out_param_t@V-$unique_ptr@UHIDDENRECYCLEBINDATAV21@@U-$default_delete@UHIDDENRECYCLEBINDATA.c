/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18038A8FC
 * Callers:
 *     _CBitBucket::ValidateItem_::_1_::dtor$1 @ 0x18038DB02 (_CBitBucket--ValidateItem_--_1_--dtor$1.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$2 @ 0x18038DB0E (_CBitBucket--ValidateItem_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1HIDDENRECYCLEBINDATAV21@@QEAA@XZ @ 0x18016CC34 (--1HIDDENRECYCLEBINDATAV21@@QEAA@XZ.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>::~out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>(
        __int64 a1)
{
  HIDDENRECYCLEBINDATAV21 *v1; // rbx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(HIDDENRECYCLEBINDATAV21 ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v1);
      operator delete(v1);
    }
  }
}
