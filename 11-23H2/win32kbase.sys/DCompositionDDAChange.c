/*
 * XREFs of DCompositionDDAChange
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJ_N0W4Enum@DwmHardwareTeardown@@0@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DCompositionDDAChange(__int64 a1, __int64 a2, __int64 a3)
{
  struct DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v4; // rbx
  unsigned int v5; // edi

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1, a2, a3);
  v4 = DefaultConnection;
  if ( DefaultConnection )
  {
    v5 = DirectComposition::CConnection::ForceRender((__int64)DefaultConnection, 0, 1, 0, 0);
    DirectComposition::CConnection::Release(v4);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v5;
}
