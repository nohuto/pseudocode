/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     WPP_SF_D
 *     WPP_SF_S
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, PWSTR *a2)
{
  unsigned int v4; // ebx
  size_t *v5; // r8
  size_t *v6; // r8
  const char *v7; // r9
  CUser *v8; // rcx
  unsigned __int16 v9; // dx

  v4 = 0;
  v5 = *(size_t **)(*((_QWORD *)this + 29) + 144LL);
  if ( v5 && !(unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v5) )
  {
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 60;
    goto LABEL_14;
  }
  v6 = *(size_t **)(*((_QWORD *)this + 29) + 64LL);
  if ( !v6 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v6) )
  {
    v7 = (const char *)*((_QWORD *)this + 32);
    if ( !v7 )
    {
      return v4;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v7);
    }
    if ( (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitMprLogonScript", *((size_t **)this + 32)) )
    {
      return v4;
    }
    v4 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v4;
    }
    v9 = 63;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, 14);
    return v4;
  }
  v4 = 14;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 61;
    goto LABEL_14;
  }
  return v4;
}
