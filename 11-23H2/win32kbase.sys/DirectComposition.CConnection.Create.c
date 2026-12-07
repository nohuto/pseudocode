/*
 * XREFs of ?Create@CConnection@DirectComposition@@SAJPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callers:
 *     NtDCompositionCreateConnection
 * Callees:
 *     ?Connect@CConnection@DirectComposition@@QEAAJPEAX@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?ReclaimSessionGlobalConnection@CConnection@DirectComposition@@SAJPEAPEAV12@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DirectComposition::CConnection::Create(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        struct HDCOMPOSITIONCONNECTION__ **a2,
        __int64 a3)
{
  struct DirectComposition::CProcessData *v5; // rax
  struct DirectComposition::CProcessData *v6; // rdi
  _ERESOURCE *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  DirectComposition::CConnection *v12; // rsi
  int v13; // ebx
  struct HDCOMPOSITIONCONNECTION__ *v14; // rax
  struct DirectComposition::CConnection *v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = 0LL;
  v5 = DirectComposition::CProcessData::Current((__int64)a1, (__int64)a2, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = (_ERESOURCE *)*((_QWORD *)v5 + 4);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v7, 1u);
    if ( *((_QWORD *)v6 + 3) || !UserIsCurrentProcessDwm(v9, v8, v10) )
    {
      v13 = -1073741790;
    }
    else
    {
      v11 = DirectComposition::CConnection::ReclaimSessionGlobalConnection(&v16);
      v12 = v16;
      v13 = v11;
      if ( v11 < 0 || (v13 = DirectComposition::CConnection::Connect(v16, a1), v13 < 0) )
      {
        if ( v12 )
        {
          DirectComposition::CConnection::Release(v12);
        }
      }
      else
      {
        *((_QWORD *)v6 + 2) += 4LL;
        v14 = (struct HDCOMPOSITIONCONNECTION__ *)*((_QWORD *)v6 + 2);
        *((_QWORD *)v6 + 3) = v12;
        *a2 = v14;
      }
    }
    ExReleaseResourceLite(*((PERESOURCE *)v6 + 4));
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v13;
}
