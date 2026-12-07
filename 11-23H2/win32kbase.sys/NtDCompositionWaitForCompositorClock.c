/*
 * XREFs of NtDCompositionWaitForCompositorClock
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositorClockInfo@CConnection@DirectComposition@@QEAAJPEAPEAVCCompClockInfo@2@@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?WaitForTick@CCompClockInfo@DirectComposition@@QEBAJIPEBQEAXPEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 */

__int64 __fastcall NtDCompositionWaitForCompositorClock(unsigned int a1, char *Src, unsigned int a3)
{
  __int64 v5; // rsi
  int CompositorClockInfo; // ebx
  union _LARGE_INTEGER *v7; // r12
  DirectComposition::CCompClockInfo *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  DirectComposition::CConnection *DefaultConnection; // rax
  __int64 v13; // r8
  DirectComposition::CConnection *v14; // rdi
  char *v16; // rcx
  DirectComposition::CCompClockInfo *v17; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-160h] BYREF
  void *v19[34]; // [rsp+50h] [rbp-148h] BYREF

  v5 = a1;
  CompositorClockInfo = 0;
  memset(v19, 0, sizeof(v19));
  v7 = 0LL;
  v18[1] = 0LL;
  v18[0] = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 <= 0x20 && Src )
    {
      v16 = &Src[8 * v5];
      if ( v16 < Src || (unsigned __int64)v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v19, Src, 8 * v5);
    }
    else
    {
      CompositorClockInfo = -1073741811;
    }
  }
  if ( a3 != -1 )
  {
    v18[0] = -10000LL * a3;
    v7 = (union _LARGE_INTEGER *)v18;
  }
  if ( CompositorClockInfo >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v10, v9, v11);
    v14 = DefaultConnection;
    if ( DefaultConnection )
    {
      CompositorClockInfo = DirectComposition::CConnection::GetCompositorClockInfo(DefaultConnection, &v17, v13);
      DirectComposition::CConnection::Release(v14);
      v8 = v17;
    }
    else
    {
      CompositorClockInfo = -1073741790;
    }
    KeLeaveCriticalRegion();
    if ( CompositorClockInfo >= 0 )
    {
      CompositorClockInfo = DirectComposition::CCompClockInfo::WaitForTick(v8, v5, v19, v7);
      DirectComposition::CCompClockInfo::Release(v8);
    }
  }
  return (unsigned int)CompositorClockInfo;
}
