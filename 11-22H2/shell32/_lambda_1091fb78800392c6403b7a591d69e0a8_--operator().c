/*
 * XREFs of _lambda_1091fb78800392c6403b7a591d69e0a8_::operator() @ 0x180137B00
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::DoInvoke @ 0x180137FD0 (CSafeElementProxy--InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     WPP_SF_DD @ 0x18026E298 (WPP_SF_DD.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x180586400 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18058A1A8 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1091fb78800392c6403b7a591d69e0a8_::operator()(HBITMAP *a1, __int64 a2)
{
  DirectUI::Value *Graphic; // rdi
  HBITMAP v5; // rcx
  DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      70LL,
      &WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *((unsigned int *)a1 + 1),
      *((_DWORD *)a1 + 2));
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v7) >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a1[2], 2u, 0xFFFFFFFF, 0, 0, 0);
    v6 = 0LL;
    CValuePtr::Release(&v6);
    v6 = Graphic;
    if ( Graphic )
    {
      a1[2] = 0LL;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        v7,
        *(unsigned int *)a1,
        *((unsigned int *)a1 + 1),
        *((unsigned int *)a1 + 2),
        Graphic);
    }
    CValuePtr::Release(&v6);
  }
  v5 = a1[2];
  if ( v5 )
  {
    DeleteObject(v5);
    a1[2] = 0LL;
  }
}
