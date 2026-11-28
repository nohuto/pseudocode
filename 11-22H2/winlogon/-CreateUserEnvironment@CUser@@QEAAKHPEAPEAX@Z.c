/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14003BA60
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B1D8 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14003B6C0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14003BF10 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14003CAE0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14003DF80 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG updated; // eax
  unsigned int v8; // edi
  CUser *v9; // rcx
  __int64 v10; // rdx
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment((void **)&Environment);
  v8 = updated;
  if ( updated )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 37LL;
LABEL_24:
    WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    goto LABEL_62;
  }
  v8 = SetupBasicEnvironment(&Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 38LL;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 74) )
    goto LABEL_15;
  v8 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 0LL, &Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 39LL;
    goto LABEL_24;
  }
  v8 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 40LL;
    goto LABEL_24;
  }
  v8 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 1LL, &Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 41LL;
    goto LABEL_24;
  }
  v8 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 42LL;
    goto LABEL_24;
  }
  v8 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 1LL, &Environment);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v10 = 43LL;
    goto LABEL_24;
  }
  if ( (int)StringCchPrintfW(v13, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    if ( (unsigned int)CUser::LoadUserEnvironmentFromRegistry(this, v13, 0LL, &Environment)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    if ( (unsigned int)CUser::LoadUserEnvironmentFromRegistry(this, v13, 1LL, &Environment)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v8 = CUser::UpdateUserEnvironment(this, (void **)&Environment)) == 0 )
  {
    *a3 = Environment;
    goto LABEL_62;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 46LL;
    goto LABEL_24;
  }
LABEL_62:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}
