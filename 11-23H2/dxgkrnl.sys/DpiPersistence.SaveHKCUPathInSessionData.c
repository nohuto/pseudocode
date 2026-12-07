/*
 * XREFs of ?SaveHKCUPathInSessionData@DpiPersistence@@YAJXZ
 * Callers:
 *     DxgkInitializeDpi
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall DpiPersistence::SaveHKCUPathInSessionData(DpiPersistence *this)
{
  __int64 v1; // rcx
  DXGSESSIONMGR *v2; // rbx
  unsigned int v3; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rbx
  NTSTATUS result; // eax
  void *v6; // rcx
  struct _UNICODE_STRING *UserRegistryPath; // rax
  __int64 v8; // rdi
  unsigned int CurrentProcessSessionId; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  UNICODE_STRING KeyPath; // [rsp+50h] [rbp-18h] BYREF

  v2 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v2
    && (v3 = PsGetCurrentProcessSessionId(v1),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v2, v3)) != 0LL) )
  {
    KeyPath = 0LL;
    result = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( result >= 0 )
    {
      v6 = (void *)*((_QWORD *)SessionDataForSpecifiedSession + 2342);
      if ( v6 )
      {
        operator delete(v6);
        *((_DWORD *)SessionDataForSpecifiedSession + 4682) = 0;
        *((_QWORD *)SessionDataForSpecifiedSession + 2342) = 0LL;
      }
      UserRegistryPath = DXGSESSIONDATA::GetUserRegistryPath(SessionDataForSpecifiedSession, KeyPath.MaximumLength);
      v8 = (int)RtlUnicodeStringCopy(UserRegistryPath, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
      if ( (int)v8 < 0 )
      {
        WdLogSingleEntry1(2LL, v8);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"RtlFreeUnicodeString failed: (Status = 0x%I64x)",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return v8;
    }
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v1);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v11 = PsGetCurrentProcessSessionId(v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
