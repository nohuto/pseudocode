/*
 * XREFs of ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 * Callers:
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     DxgkUpdateDpiInfoForNewOverride
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::WriteDpiToRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v5; // rdi
  const struct _UNICODE_STRING *v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  DXGSESSIONMGR *v9; // rbx
  unsigned int v10; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  const struct _UNICODE_STRING *v12; // r9
  int v13; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned __int16 *v18; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v19; // [rsp+28h] [rbp-29h]
  struct _UNICODE_STRING v20; // [rsp+58h] [rbp+7h] BYREF
  struct _UNICODE_STRING v21; // [rsp+68h] [rbp+17h] BYREF
  UNICODE_STRING v22; // [rsp+78h] [rbp+27h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp+37h] BYREF
  UNICODE_STRING v24; // [rsp+98h] [rbp+47h] BYREF

  v20 = 0LL;
  LODWORD(v5) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v20, a4);
  if ( (int)v5 >= 0 )
  {
    DestinationString = 0LL;
    v22 = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v22, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(v18) = a3;
    v7 = DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v22, &v20, v6, v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to write DPI value to HKLM. Writing to HKCU anyway. (Status = 0x%I64x)",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v9
      && (v10 = PsGetCurrentProcessSessionId(v8),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v9, v10)) != 0LL) )
    {
      v21 = 0LL;
      v24 = 0LL;
      v21 = *DXGSESSIONDATA::GetUserRegistryPath(SessionDataForSpecifiedSession, 0);
      if ( _mm_srli_si128((__m128i)v21, 8).m128i_u64[0] )
      {
        RtlInitUnicodeString(&v24, L"Control Panel\\Desktop\\PerMonitorSettings\\");
        LODWORD(v19) = a3;
        v13 = DpiPersistence::WriteDwordToParticularRegValue(&v21, &v24, &v20, v12, v19);
        v5 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(2LL, v13);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to write DPI value to HKCU. (Status = 0x%I64x)",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        if ( v21.Length )
        {
          WdLogSingleEntry1(1LL, 774LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"HKCURootName.Length == 0",
            774LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        WdLogSingleEntry1(3LL, 775LL);
      }
    }
    else
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
      LODWORD(v5) = -1073741811;
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      v16 = PsGetCurrentProcessSessionId(v15);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v16,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
  }
  operator delete(v20.Buffer);
  return (unsigned int)v5;
}
