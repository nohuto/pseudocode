/*
 * XREFs of GetSystemAppDataKey @ 0x18000B400
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000B574 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  int SystemAppDataKey; // edi
  DWORD v7; // ecx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+20h] [rbp-18h]
  const char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 718LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
    goto LABEL_16;
  }
  if ( !a4 )
  {
    v5 = -2147024809;
    v9 = 719LL;
    goto LABEL_13;
  }
  if ( *a4 && !a3 )
  {
    v5 = -2147024809;
    v9 = 720LL;
    goto LABEL_13;
  }
  v5 = -2147024774;
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  if ( SystemAppDataKey == -2147024774 )
  {
    if ( !a3 )
    {
      v7 = 122;
LABEL_8:
      SetLastError_0(v7);
      return 0LL;
    }
LABEL_16:
    Logging::LogApiSetError((char *)L"GetSystemAppDataKey", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2E0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v11);
    v7 = (unsigned __int16)v5;
    goto LABEL_8;
  }
  if ( SystemAppDataKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey,
      (int)"GetSystemAppDataKey",
      v12);
    v5 = SystemAppDataKey;
    goto LABEL_16;
  }
  SetLastError_0(0);
  return 1LL;
}
