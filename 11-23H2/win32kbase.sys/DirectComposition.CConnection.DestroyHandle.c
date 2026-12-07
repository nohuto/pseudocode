/*
 * XREFs of ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callers:
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     NtDCompositionCreateConnection
 *     NtDCompositionDestroyConnection
 * Callees:
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DirectComposition::CConnection::DestroyHandle(
        struct HDCOMPOSITIONCONNECTION__ *a1,
        __int64 a2,
        __int64 a3)
{
  DirectComposition::CConnection *v4; // rsi
  struct DirectComposition::CProcessData *v5; // rax
  struct DirectComposition::CProcessData *v6; // rdi
  _ERESOURCE *v7; // rbx
  DirectComposition::CConnection *v8; // rax
  unsigned int v9; // ebx

  v4 = 0LL;
  v5 = DirectComposition::CProcessData::Current((__int64)a1, a2, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = (_ERESOURCE *)*((_QWORD *)v5 + 4);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v7, 1u);
    v8 = (DirectComposition::CConnection *)*((_QWORD *)v6 + 3);
    if ( v8 && a1 == *((struct HDCOMPOSITIONCONNECTION__ **)v6 + 2) )
    {
      *((_QWORD *)v6 + 3) = 0LL;
      v4 = v8;
      v9 = 0;
    }
    else
    {
      v9 = -1073741790;
    }
    ExReleaseResourceLite(*((PERESOURCE *)v6 + 4));
    KeLeaveCriticalRegion();
    if ( v4 )
    {
      DirectComposition::CConnection::Disconnect(v4);
      DirectComposition::CConnection::Release(v4);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v9;
}
