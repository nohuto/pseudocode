/*
 * XREFs of DCompositionForceRender
 * Callers:
 *     ?DxgkEngSetHwProtectionTeardownRecovery@@YAJPEAU_D3DKMT_SETHWPROTECTIONTEARDOWNRECOVERY@@@Z
 *     PowerOnMonitor
 *     VideoPortCalloutThread
 * Callees:
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJ_N0W4Enum@DwmHardwareTeardown@@0@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DCompositionForceRender(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ebx
  int v6; // esi
  int v7; // r14d
  struct DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v9; // rdi
  int v10; // r9d
  unsigned int v11; // ebx

  v5 = a3;
  v6 = a2;
  v7 = a1;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1, a2, a3);
  v9 = DefaultConnection;
  if ( DefaultConnection )
  {
    v10 = 0;
    if ( v6 )
    {
      v10 = 2 - (v5 != 0);
    }
    v11 = DirectComposition::CConnection::ForceRender((__int64)DefaultConnection, v7 != 0, 0, v10, a4 != 0);
    DirectComposition::CConnection::Release(v9);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v11;
}
