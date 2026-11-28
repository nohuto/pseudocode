/*
 * XREFs of NtfsFillKSRDataOnShutdown @ 0x1C0262930
 * Callers:
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

int __fastcall NtfsFillKSRDataOnShutdown(_QWORD *a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  __int64 v5; // rsi
  int v6; // eax
  __int64 i; // rbx
  __int64 v8; // r15
  __int64 v9; // rcx
  void *v10; // r12
  __int64 j; // rdx
  __int64 v12; // rcx
  void *v13; // r12
  __int64 k; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned int m; // ebx
  unsigned __int16 v18; // r11
  __int64 v19; // r10
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // cx
  unsigned int n; // r9d
  __int64 v23; // rax
  __int64 v24; // rdx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v2 = &retaddr;
  v5 = a2[68];
  if ( v5 )
  {
    NtfsAcquireExclusiveScbEx(a1, a2[9], 0);
    v6 = *(_DWORD *)(v5 + 4);
    if ( v6 == 2 )
    {
      *(_QWORD *)(v5 + 16) = a2[37];
      *(_QWORD *)(v5 + 24) = a2[38];
      *(_QWORD *)(v5 + 32) = a2[186];
      *(_QWORD *)(v5 + 40) = a2[187];
      *(_QWORD *)(v5 + 48) = a2[618];
      for ( i = v5 + 56; ; i += v15 )
      {
        if ( *(_DWORD *)i == 2 )
        {
          v8 = a2[67];
        }
        else
        {
          if ( *(_DWORD *)i != 1 )
            break;
          v8 = a2[66];
        }
        v9 = *(unsigned __int16 *)(v8 + 150);
        if ( (unsigned __int16)v9 > *(_WORD *)(i + 8) )
          goto LABEL_39;
        *(_WORD *)(i + 10) = v9;
        *(_WORD *)(i + 14) = *(_WORD *)(v8 + 152);
        *(_WORD *)(i + 16) = *(_WORD *)(v8 + 154);
        v10 = (void *)(i + *(unsigned int *)(i + 20));
        memmove(v10, *(const void **)(v8 + 96), 24 * v9);
        for ( j = *(unsigned __int16 *)(i + 10); (unsigned int)j < *(unsigned __int16 *)(i + 8); j = (unsigned int)(j + 1) )
        {
          v12 = 3 * j;
          *((_QWORD *)v10 + v12 + 1) = 0LL;
          *((_WORD *)v10 + 4 * v12 + 8) = -1;
        }
        v13 = (void *)(i + *(unsigned int *)(i + 24));
        memmove(v13, *(const void **)(v8 + 104), 2LL * *(unsigned __int16 *)(i + 10));
        for ( k = *(unsigned __int16 *)(i + 10); (unsigned int)k < *(unsigned __int16 *)(i + 8); k = (unsigned int)(k + 1) )
          *((_WORD *)v13 + k) = -1;
        memmove(
          (void *)(i + *(unsigned int *)(i + 28)),
          *(const void **)(v8 + 112),
          2LL * *(unsigned __int16 *)(i + 12));
        memmove(
          (void *)(i + *(unsigned int *)(i + 32)),
          *(const void **)(v8 + 120),
          4LL * *(unsigned __int16 *)(i + 14));
        memmove(
          (void *)(i + *(unsigned int *)(i + 36)),
          *(const void **)(v8 + 128),
          4LL * *(unsigned __int16 *)(i + 16));
        v15 = *(unsigned int *)(i + 4);
        if ( !(_DWORD)v15 )
          break;
      }
      *(_DWORD *)v5 = 2;
    }
    else if ( v6 == 1 )
    {
      *(_QWORD *)(v5 + 8) = a2[37];
      *(_QWORD *)(v5 + 16) = a2[38];
      *(_QWORD *)(v5 + 24) = a2[186];
      *(_QWORD *)(v5 + 32) = a2[187];
      *(_QWORD *)(v5 + 40) = a2[618];
      v16 = v5 + 48;
      for ( m = 0; m < 2; ++m )
      {
        v18 = 0;
        v19 = 0LL;
        if ( *(_DWORD *)v16 == 1 )
        {
          v19 = a2[66];
        }
        else if ( *(_DWORD *)v16 == 2 )
        {
          v19 = a2[67];
        }
        if ( v19 )
        {
          v20 = *(_WORD *)(v19 + 150);
          if ( v20 )
          {
            v21 = *(_WORD *)(v16 + 4);
            if ( v21 > v20 )
            {
              *(_WORD *)(v16 + 4) = v20;
              v21 = v20;
            }
            if ( v21 )
            {
              for ( n = 0; n < *(unsigned __int16 *)(v16 + 4); ++n )
              {
                v23 = *(_QWORD *)(v19 + 96);
                if ( *(_QWORD *)(v23 + 24LL * n + 8) )
                {
                  v24 = 2LL * v18;
                  *(_QWORD *)(v16 + 8 * v24 + 16) = *(_QWORD *)(v23 + 24LL * n);
                  *(_QWORD *)(v16 + 8 * v24 + 24) = *(_QWORD *)(*(_QWORD *)(v19 + 96) + 24LL * n + 8);
                  ++v18;
                }
              }
              *(_WORD *)(v16 + 4) = v18;
              if ( v18 )
                *(_WORD *)(v16 + 6) |= 1u;
            }
          }
        }
        v16 += *(unsigned int *)(v16 + 8);
      }
      *(_DWORD *)v5 = 1;
    }
LABEL_39:
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2[9] + 176), 0);
    LODWORD(v2) = IoUnregisterPlugPlayNotificationEx(NotificationEntry);
  }
  return (int)v2;
}
