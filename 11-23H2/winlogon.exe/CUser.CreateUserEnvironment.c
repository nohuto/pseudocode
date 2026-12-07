/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callees:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z
 *     __security_check_cookie
 *     WPP_SF_D
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  int updated; // eax
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
  {
    updated = RtlNtStatusToDosError(v6);
  }
  else
  {
    updated = UpdateEnvironment(&Environment);
  }
  v8 = updated;
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 37;
    v20 = updated;
LABEL_24:
    WPP_SF_D(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v20);
    goto LABEL_62;
  }
  v9 = SetupBasicEnvironment(&Environment);
  v8 = v9;
  if ( v9 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 38;
    v20 = v9;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 74) )
  {
    goto LABEL_15;
  }
  v10 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Environment", 0, &Environment);
  v8 = v10;
  if ( v10 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 39;
    v20 = v10;
    goto LABEL_24;
  }
  v11 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 0, &Environment);
  v8 = v11;
  if ( v11 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 40;
    v20 = v11;
    goto LABEL_24;
  }
  v12 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Environment", 1, &Environment);
  v8 = v12;
  if ( v12 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 41;
    v20 = v12;
    goto LABEL_24;
  }
  v13 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 0, &Environment);
  v8 = v13;
  if ( v13 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 42;
    v20 = v13;
    goto LABEL_24;
  }
  v14 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, L"Volatile Environment", 1, &Environment);
  v8 = v14;
  if ( v14 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 43;
    v20 = v14;
    goto LABEL_24;
  }
  if ( (int)StringCchPrintfW(v23, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    v15 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, v23, 0, &Environment);
    if ( v15
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v15);
    }
    v16 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, v23, 1, &Environment);
    if ( v16
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v16);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v17 = CUser::UpdateUserEnvironment(this, &Environment), (v8 = v17) == 0) )
  {
    *a3 = Environment;
    goto LABEL_62;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v19 = 46;
    v20 = v17;
    goto LABEL_24;
  }
LABEL_62:
  if ( v8 && Environment )
  {
    RtlDestroyEnvironment(Environment);
  }
  return v8;
}
