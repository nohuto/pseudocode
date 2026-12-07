/*
 * XREFs of DCompositionIsShellProcess
 * Callers:
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

bool __fastcall DCompositionIsShellProcess(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rdi
  __int64 v7; // r8

  v3 = 0;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1, a2, a3);
  if ( DefaultConnection )
  {
    v3 = PsGetCurrentProcess(v5, v4, v7) == *((_QWORD *)DefaultConnection + 32);
    DirectComposition::CConnection::Release(DefaultConnection);
  }
  return v3;
}
