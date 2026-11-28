/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801F627C
 * Callers:
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x180249EAA (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x180249F67 (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetRunningState_::_1_::dtor$2 @ 0x180249FAF (_SetRunningState_--_1_--dtor$2.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x18024A0EF (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F8CD8 (--1Accommodation@@QEAA@XZ.c)
 */

void __fastcall ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(Accommodation **a1)
{
  Accommodation *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Accommodation::~Accommodation(*a1);
    operator delete(v1);
  }
  *a1 = 0LL;
}
