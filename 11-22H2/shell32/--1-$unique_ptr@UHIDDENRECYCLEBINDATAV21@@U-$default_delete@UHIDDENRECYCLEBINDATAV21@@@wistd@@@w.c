/*
 * XREFs of ??1?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@QEAA@XZ @ 0x18040C140
 * Callers:
 *     _HIDDENRECYCLEBINDATAV21::Deserialize_::_1_::dtor$0 @ 0x1801BF4FA (_HIDDENRECYCLEBINDATAV21--Deserialize_--_1_--dtor$0.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$0 @ 0x1801BFCB5 (_CBitBucket--ValidateItem_--_1_--dtor$0.c)
 *     _HIDDENRECYCLEBINDATAV21::Initialize_::_1_::dtor$0 @ 0x18040E146 (_HIDDENRECYCLEBINDATAV21--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>::~unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>(
        LPVOID **a1)
{
  LPVOID *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem(v1 + 1);
    operator delete(v1);
  }
}
