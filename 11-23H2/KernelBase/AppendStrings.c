/*
 * XREFs of AppendStrings @ 0x18015117C
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8 (_lambda_04017675b031a833f63c9329e630ada5_--operator().c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     _lambda_667f5bc1be9e5ae70a898e977c590716_::operator() @ 0x1800B8AC0 (_lambda_667f5bc1be9e5ae70a898e977c590716_--operator().c)
 * Callees:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18000F524 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppendStrings(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 *a4)
{
  int appended; // ebx
  __int64 v7; // rdx
  void **v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = *a4;
  v9 = &Common::StringBufferBuilder::`vftable';
  v11 = v10;
  appended = Common::StringBuilder::AppendString((unsigned int **)&v9, a1);
  if ( appended < 0 )
  {
    v7 = 101LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
    return (unsigned int)appended;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 92);
  if ( appended < 0 )
  {
    v7 = 102LL;
    goto LABEL_3;
  }
  appended = Common::StringBuilder::AppendString((unsigned int **)&v9, a2);
  if ( appended < 0 )
  {
    v7 = 103LL;
    goto LABEL_3;
  }
  if ( a3 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 92);
    if ( appended < 0 )
    {
      v7 = 106LL;
      goto LABEL_3;
    }
    appended = Common::StringBuilder::AppendString((unsigned int **)&v9, a3);
    if ( appended < 0 )
    {
      v7 = 107LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
