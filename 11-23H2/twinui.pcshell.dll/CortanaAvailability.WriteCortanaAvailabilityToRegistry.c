/*
 * XREFs of ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 * Callers:
 *     _lambda_4c0f6ed1d632f9eabd9f454ff611597b_::operator()
 *     _lambda_b945abeeb0d2b18f20f6e47375aac32a_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b430b1ad5f0505d09d17bcb4f79d3c75___::Run
 * Callees:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 *     ?GetCortanaRegKey@CortanaExperienceHelpers@@YAJPEBGPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCortanaRegKey@CortanaExperienceHelpers@@YAJPEBGKK@Z
 */

__int64 __fastcall CortanaAvailability::WriteCortanaAvailabilityToRegistry(
        CortanaAvailability *this,
        __int64 a2,
        unsigned int *a3)
{
  int CortanaRegKey; // eax
  unsigned __int8 *v4; // rdx
  unsigned int v5; // ebx
  char v6; // si
  int v7; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v11; // [rsp+30h] [rbp+8h] BYREF
  int Data; // [rsp+38h] [rbp+10h] BYREF

  CortanaRegKey = CortanaExperienceHelpers::GetCortanaRegKey(L"IsAvailable", (LPBYTE)&Data, a3);
  v5 = CortanaRegKey;
  if ( CortanaRegKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\cortana\\CortanaAvailabilityHelpers.h",
      (const char *)(unsigned int)CortanaRegKey);
    v6 = 0;
    if ( v5 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        246LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
        (const char *)v5);
      return v5;
    }
  }
  else
  {
    v6 = Data == 1;
    v5 = 0;
  }
  v7 = CortanaAvailability::CheckCortanaAvailability((CortanaAvailability *)&v11, v4);
  if ( v7 < 0 )
  {
    v9 = 251LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CortanaExperienceHelpers::SetCortanaRegKey(L"IsAvailable", (const unsigned __int16 *)v11);
  if ( v7 < 0 )
  {
    v9 = 252LL;
    goto LABEL_12;
  }
  if ( v11 != v6 || v5 == -2147024894 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  }
  return 0LL;
}
