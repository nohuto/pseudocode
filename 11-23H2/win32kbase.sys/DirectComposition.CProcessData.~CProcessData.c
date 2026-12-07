/*
 * XREFs of ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callers:
 *     ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 *     ?OnProcessDestruction@CProcessData@DirectComposition@@SAXPEAU_W32PROCESS@@@Z
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?OnProcessDestruction@CChannel@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

void __fastcall DirectComposition::CProcessData::~CProcessData(
        DirectComposition::CProcessData *this,
        __int64 a2,
        __int64 a3)
{
  DirectComposition::CCompClockInfo *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v8; // rdi

  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 17) )
  {
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)this, a2, a3);
    v8 = DefaultConnection;
    if ( DefaultConnection )
    {
      if ( *((_DWORD *)this + 16) )
      {
        DirectComposition::CConnection::EnableMMCSS(DefaultConnection, 0);
      }
      if ( *((_DWORD *)this + 17) )
      {
        DirectComposition::CConnection::BoostCompositorClock(v8, 0);
      }
      DirectComposition::CConnection::Release(v8);
    }
  }
  v4 = (DirectComposition::CCompClockInfo *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DirectComposition::CCompClockInfo::Release(v4);
  }
  DirectComposition::CChannel::OnProcessDestruction((char **)this);
  DirectComposition::CConnection::OnProcessDestruction(this, v5, v6);
}
