/*
 * XREFs of ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 * Callers:
 *     ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDockedModeAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateHandwritingAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateWideLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue(__int64 a1)
{
  unsigned int v1; // ebx
  int Policy; // eax
  __int64 v3; // rcx
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5[0] = 1;
  v1 = 0;
  v5[1] = 2;
  v7 = 0LL;
  Policy = PolicyManager_GetPolicy((__int64)L"TextInput", a1, (__int64)v5, (__int64)&v7);
  if ( Policy < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      21LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textinputmdmpolicyhelper.cpp",
      (const char *)(unsigned int)Policy);
    v3 = v7;
  }
  else
  {
    v3 = v7;
    if ( *(_DWORD *)(v7 + 4) )
    {
      v1 = *(_DWORD *)(v7 + 16);
    }
  }
  if ( v3 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return v1;
}
