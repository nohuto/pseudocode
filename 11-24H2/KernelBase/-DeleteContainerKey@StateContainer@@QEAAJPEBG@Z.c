/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800A9314
 * Callers:
 *     _lambda_e1dd981266865e27feff80e637c4650d_::operator() @ 0x18013E4A8 (_lambda_e1dd981266865e27feff80e637c4650d_--operator().c)
 * Callees:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073838 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800A943C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x1800A9920 (RegDeleteTreeW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ecx
  unsigned int Depth; // edi
  int v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_DWORD *)this + 2);
  v12 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(v4, a2, &v12);
  if ( (Depth & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws",
      (const char *)a2);
  }
  else
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, a2);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x10C,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
           (const char *)(unsigned int)v6,
           (int)"RegDeleteTreeW %ws",
           (const char *)a2);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    Depth = -2147020584;
    if ( v7 != -2147020584 && (unsigned int)(v7 + 2147024894) > 1 )
      Logging::LogWriteSettingError(v7);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8,
      v10);
    if ( v8 != -2147024894 )
    {
      Depth = -2147009090;
      if ( v8 == -2147024864 )
        Depth = -2147024864;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)Depth);
  }
  return Depth;
}
