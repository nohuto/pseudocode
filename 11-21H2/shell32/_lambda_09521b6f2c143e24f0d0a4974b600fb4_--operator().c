/*
 * XREFs of _lambda_09521b6f2c143e24f0d0a4974b600fb4_::operator() @ 0x1804ED1B0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::DoInvoke @ 0x1804EE0F0 (CSafeElementProxy--InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     WPP_SF_DD @ 0x18020CFB0 (WPP_SF_DD.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804EC8D0 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804F0BA8 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_09521b6f2c143e24f0d0a4974b600fb4_::operator()(HBITMAP *a1, __int64 a2)
{
  __int64 v4; // rdi
  DirectUI::Value *Graphic; // rsi
  HBITMAP v6; // rcx
  DirectUI::Value *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)a1 + 1));
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4) )
  {
    Graphic = DirectUI::Value::CreateGraphic(a1[2], 2u, 0xFFFFFFFF, 0, 0, 0);
    v7 = 0LL;
    CValuePtr::Release(&v7);
    v7 = Graphic;
    if ( Graphic )
    {
      a1[2] = 0LL;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        v4,
        *(unsigned int *)a1,
        *((unsigned int *)a1 + 1),
        *((unsigned int *)a1 + 2),
        Graphic);
    }
    CValuePtr::Release(&v7);
  }
  v6 = a1[2];
  if ( v6 )
  {
    DeleteObject(v6);
    a1[2] = 0LL;
  }
}
