/*
 * XREFs of ??1?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@QEAA@XZ @ 0x18038A980
 * Callers:
 *     _HIDDENRECYCLEBINDATAV21::Deserialize_::_1_::dtor$0 @ 0x18038B8FC (_HIDDENRECYCLEBINDATAV21--Deserialize_--_1_--dtor$0.c)
 *     _HIDDENRECYCLEBINDATAV21::Initialize_::_1_::dtor$0 @ 0x18038D024 (_HIDDENRECYCLEBINDATAV21--Initialize_--_1_--dtor$0.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$0 @ 0x18038DAF6 (_CBitBucket--ValidateItem_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1HIDDENRECYCLEBINDATAV21@@QEAA@XZ @ 0x18016CC34 (--1HIDDENRECYCLEBINDATAV21@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>::~unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>(
        HIDDENRECYCLEBINDATAV21 **a1)
{
  HIDDENRECYCLEBINDATAV21 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v1);
    operator delete(v1);
  }
}
