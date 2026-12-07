/*
 * XREFs of HwDebugInitializeProcessorSupport
 * Callers:
 *     HwDebugDiagnosticRegistryHandler
 *     InitCommonPerfStateContext
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HwDebugCreateRegisterGroup
 *     WPP_RECORDER_SF_D
 */

NTSTATUS __fastcall HwDebugInitializeProcessorSupport(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // eax
  NTSTATUS result; // eax
  __int64 v8; // rbx
  __int64 v9; // [rsp+28h] [rbp-50h]
  char v10[4]; // [rsp+28h] [rbp-50h]
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __m128i v13; // [rsp+50h] [rbp-28h]

  v3 = (int)a3;
  v12 = 0LL;
  v13 = 0LL;
  if ( qword_1C001F2E0 && !(_DWORD)a3 )
  {
    v6 = qword_1C001F2E0(&v12);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v6;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x20u,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
          *(_DWORD *)v10);
      }
    }
    else
    {
      *(_OWORD *)(a1 + 1232) = v12;
    }
  }
  v13 = xmmword_1C001F908[v3];
  result = (unsigned __int8)_mm_cvtsi128_si32(v13);
  if ( (unsigned __int8)result + (unsigned __int8)v12 )
  {
    v8 = 0LL;
    v11 = 0LL;
    while ( 1 )
    {
      result = HwDebugCreateRegisterGroup(a1, v8, a3, (unsigned __int8 *)&v12, (_QWORD *)&v11 + v8, v3);
      if ( result < 0 )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= 2 )
      {
        *(_OWORD *)(a2 + 16 * v3 + 8) = v11;
        return result;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = result;
      return WPP_RECORDER_SF_D(
               WPP_GLOBAL_Control->AutoLogContext,
               2u,
               (ULONG)3,
               0x21u,
               (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
               v9);
    }
  }
  return result;
}
