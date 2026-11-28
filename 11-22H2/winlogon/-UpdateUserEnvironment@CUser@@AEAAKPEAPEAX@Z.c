/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14003DF80
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14003BA60 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14003AF90 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, PWSTR *a2)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r8
  __int64 v7; // r9
  CUser *v8; // rcx
  __int64 v9; // rdx

  v4 = 0;
  v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 144LL);
  if ( v5 && !(unsigned int)SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonServer", v5) )
  {
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 60LL;
    goto LABEL_14;
  }
  v6 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 64LL);
  if ( !v6 || (unsigned int)SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonScript", v6) )
  {
    v7 = *((_QWORD *)this + 32);
    if ( !v7 )
      return v4;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v7);
    }
    if ( (unsigned int)SetUserEnvironmentVariable(
                         a2,
                         (const WCHAR *)L"UserInitMprLogonScript",
                         *((const unsigned __int16 **)this + 32)) )
      return v4;
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 63LL;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    return v4;
  }
  v4 = 14;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 61LL;
    goto LABEL_14;
  }
  return v4;
}
