/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x1800BED68
 * Callers:
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$8 @ 0x18024C475 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x18024C505 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete[](v1);
}
