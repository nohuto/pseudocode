/*
 * XREFs of NtDCompositionGetFrameId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall NtDCompositionGetFrameId(unsigned int a1, unsigned __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 *DefaultConnection; // rax
  DirectComposition::CConnection *v9; // rdi
  unsigned __int64 FrameId; // rdx

  v4 = 0;
  if ( a2 && a1 <= 2 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = (unsigned __int64 *)DirectComposition::CConnection::GetDefaultConnection(v6, v5, v7);
    v9 = (DirectComposition::CConnection *)DefaultConnection;
    if ( DefaultConnection )
    {
      FrameId = DirectComposition::CConnection::GetFrameId(DefaultConnection, a1);
      if ( FrameId )
      {
        if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *a2 = FrameId;
      }
      else
      {
        v4 = -1073741823;
      }
      DirectComposition::CConnection::Release(v9);
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
