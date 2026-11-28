/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140035738
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14000CE20 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x1400358D8 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, void **a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  CUser *v11; // rcx
  __int64 v12; // rdx

  v6 = 0;
  v7 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 144LL);
  if ( v7 && !(unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v7, a4) )
  {
    v6 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v12 = 60LL;
    goto LABEL_14;
  }
  v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 64LL);
  if ( !v8 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v8, a4) )
  {
    v9 = *((_QWORD *)this + 32);
    if ( !v9 )
      return v6;
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    }
    if ( (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitMprLogonScript", v10, v9) )
      return v6;
    v6 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v12 = 63LL;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, 14LL);
    return v6;
  }
  v6 = 14;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 61LL;
    goto LABEL_14;
  }
  return v6;
}
