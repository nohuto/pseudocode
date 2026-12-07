/*
 * XREFs of NtDCompositionBoostCompositorClock
 * Callers:
 *     <none>
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall NtDCompositionBoostCompositorClock(int a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  DirectComposition::CConnection *DefaultConnection; // rsi
  __int64 v9; // r8
  struct DirectComposition::CProcessData *v10; // rdi
  int v11; // eax
  bool v12; // cl
  int v13; // eax

  v2 = 0;
  KeEnterCriticalRegion();
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v4, v3, v5);
  if ( !DefaultConnection )
  {
    v2 = -1073741790;
    goto LABEL_14;
  }
  v10 = DirectComposition::CProcessData::Current(v7, v6, v9);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 5, 0);
  *((_BYTE *)v10 + 48) = 1;
  v11 = *((_DWORD *)v10 + 17);
  if ( a1 )
  {
    if ( v11 != -1 )
    {
      v12 = v11 == 0;
      v13 = v11 + 1;
LABEL_7:
      *((_DWORD *)v10 + 17) = v13;
      if ( v12 )
      {
        v2 = DirectComposition::CConnection::BoostCompositorClock(DefaultConnection, a1);
        if ( v2 < 0 )
        {
          if ( a1 )
          {
            --*((_DWORD *)v10 + 17);
          }
        }
      }
      goto LABEL_12;
    }
  }
  else if ( v11 )
  {
    v13 = v11 - 1;
    v12 = v13 == 0;
    goto LABEL_7;
  }
  v2 = -1073741823;
LABEL_12:
  DirectComposition::CPushLockCriticalSection::Release((struct DirectComposition::CProcessData *)((char *)v10 + 40));
  DirectComposition::CConnection::Release(DefaultConnection);
LABEL_14:
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
