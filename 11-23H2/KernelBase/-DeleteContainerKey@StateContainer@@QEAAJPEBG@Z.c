/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180003E10
 * Callers:
 *     DeleteStateContainer @ 0x180003DB0 (DeleteStateContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18001A378 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(HKEY *this, char *a2)
{
  char *v4; // rcx
  int Depth; // edi
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)*((unsigned int *)this + 2);
  v15 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(v4, a2, &v15);
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws",
      a2);
    return (unsigned int)Depth;
  }
  else
  {
    v6 = RegDeleteTreeW(*this, (LPCWSTR)a2);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x10C,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
           (const char *)(unsigned int)v6,
           (__int64)"RegDeleteTreeW %ws",
           a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
        Logging::LogWriteSettingError(v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v8,
        v12);
      v10 = CommonHelper::ConvertToStateError(v8, -2147009090);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10E,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v10,
          v13);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
}
