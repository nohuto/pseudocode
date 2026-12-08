/*
 * XREFs of PfCheckDeprioritizeImage
 * Callers:
 *     CcUnmapVacb
 *     PfProcessCreateNotification
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

_BOOL8 __fastcall PfCheckDeprioritizeImage(unsigned int a1)
{
  __int64 v1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  _BOOL8 v7; // rbx

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&qword_140C65160, 0);
  if ( dword_140C65154 )
  {
    v3 = 0LL;
    v4 = (HIBYTE(v1)
        + 37
        * (BYTE6(v1)
         + 37
         * (BYTE5(v1)
          + 37
          * (BYTE4(v1) + 37 * (BYTE3(v1) + 37 * (BYTE2(v1) + 37 * (BYTE1(v1) + 37 * ((unsigned __int8)v1 + 11623883)))))))) & (unsigned int)(dword_140C65154 - 1);
    v5 = *(_QWORD *)((v4 << dword_140C65150) + qword_140C65148);
    if ( v5 )
    {
      v6 = *(_QWORD *)((v4 << dword_140C65150) + qword_140C65148);
      do
      {
        v5 = v6;
        if ( v6 == (unsigned int)v1 )
        {
          break;
        }
        if ( !v3 )
        {
          v3 = 2654435761LL * (unsigned int)v1 + 1;
          if ( ((-79 * (_BYTE)v1) & 1) != 0 )
          {
            v3 = 2654435761LL * (unsigned int)v1;
          }
        }
        v4 = (unsigned int)(dword_140C65154 - 1) & (v3 + v4);
        v5 = *(_QWORD *)((v4 << dword_140C65150) + qword_140C65148);
        v6 = v5;
      }
      while ( v5 );
    }
  }
  else
  {
    v5 = 0LL;
  }
  v7 = v5 != 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65160, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C65160);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65160);
  KeLeaveCriticalRegion();
  return v7;
}
