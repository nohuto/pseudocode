/*
 * XREFs of PfSnPrefetchFileMetadata
 * Callers:
 *     PfSnGetSectionObject
 *     PfSnPrefetchMetadata
 * Callees:
 *     IopXxxControlFile
 *     memmove
 *     NtResetEvent
 *     NtWaitForSingleObject
 */

__int64 __fastcall PfSnPrefetchFileMetadata(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        IRP *EventHandle)
{
  unsigned int Status; // r10d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  _DWORD *v13; // rsi
  unsigned int v14; // r14d
  void *v15; // r9
  int v16; // r13d
  int v17; // ebx
  int v18; // [rsp+48h] [rbp-50h]
  struct _IO_STATUS_BLOCK v19; // [rsp+60h] [rbp-38h] BYREF

  Status = 0;
  v19 = 0LL;
  if ( a5 )
  {
    v10 = *(_DWORD *)(a3 + 4);
    if ( v10 <= a4 || v10 - a4 < a5 )
    {
      return (unsigned int)-1073741701;
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 96) & 7 | (8 * (*(_DWORD *)(a1 + 100) & 7 | 8));
      if ( a4 || a5 > 0x300 )
      {
        v13 = *(_DWORD **)(a1 + 80);
        v14 = 0;
        v13[1] = 0;
        *v13 = 3;
        *((_QWORD *)v13 + 1) = v11;
        v15 = v13 + 4;
        do
        {
          v16 = 768;
          if ( a5 - v14 < 0x300 )
          {
            v16 = a5 - v14;
          }
          v13[1] = v16;
          memmove(v15, (const void *)(a3 + 16 + 8LL * (v14 + a4)), (unsigned int)(8 * v16));
          v17 = 8 * v13[1] + 16;
          NtResetEvent(EventHandle, 0LL);
          Status = IopXxxControlFile(a2, EventHandle, 0LL, 0LL, &v19, 0x90120u, v13, v17, 0LL, 0, 0);
          if ( Status == 259 )
          {
            NtWaitForSingleObject(EventHandle, 0, 0LL);
            Status = v19.Status;
          }
          if ( (Status & 0xC0000000) == 0xC0000000 )
          {
            break;
          }
          v14 += v16;
          v15 = v13 + 4;
        }
        while ( v14 < a5 );
      }
      else
      {
        *(_QWORD *)(a3 + 8) = v11;
        *(_DWORD *)(a3 + 4) = a5;
        NtResetEvent(EventHandle, 0LL);
        Status = IopXxxControlFile(
                   a2,
                   EventHandle,
                   0LL,
                   0LL,
                   &v19,
                   0x90120u,
                   (void *)a3,
                   8 * a5 + 16,
                   0LL,
                   a4 & v18,
                   a4);
        if ( Status == 259 )
        {
          NtWaitForSingleObject(EventHandle, 0, 0LL);
          Status = v19.Status;
        }
        *(_DWORD *)(a3 + 4) = v10;
      }
    }
  }
  return Status;
}
