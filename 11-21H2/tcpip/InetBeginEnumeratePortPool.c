/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1C009F45C
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C008FAF8 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C009EC9C (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetPortEnumerationNextPort @ 0x1C009F600 (InetGetPortEnumerationNextPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 *a3)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int PortEnumerationNextPort; // eax
  unsigned int v9; // esi
  unsigned __int8 v10; // bl
  __int64 v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r15
  __int64 *i; // rbx
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int16 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0;
  PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, 0LL);
  while ( 1 )
  {
    v9 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v5 )
      return 0LL;
    *((_BYTE *)a3 + 52) = a2;
    v10 = PortEnumerationNextPort;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v11 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)PortEnumerationNextPort >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
    while ( *(_DWORD *)(v11 + 8) )
      ;
    if ( *(_WORD *)(v11 + 16) )
    {
      v13 = *(_QWORD *)(v11 + 24) + 32LL * v10;
      for ( i = (__int64 *)(v13 + 16); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v20 = 0;
        v15 = *i;
        if ( *i )
        {
          LOBYTE(v12) = *i;
          if ( (v15 & 3) == 0 )
            continue;
        }
        else
        {
          LOBYTE(v12) = 0;
        }
        LOBYTE(v12) = v12 & 3;
        if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112))(
               v15 & 0xFFFFFFFFFFFFFFFCuLL,
               v12,
               &v20) != -1 )
        {
          if ( !i )
            break;
          LOBYTE(v12) = *(_BYTE *)i & 3;
          if ( (_BYTE)v12 == a2 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
                   *i & 0xFFFFFFFFFFFFFFFCuLL,
                   v12,
                   0LL,
                   0LL,
                   0LL) )
            {
              v4 = *i & 0xFFFFFFFFFFFFFFFCuLL;
              a3[5] = v13;
              a3[4] = v11;
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 20));
              v16 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              *a3 = *v16;
              *v16 = (__int64)a3;
              a3[3] = (__int64)v16;
              v17 = *a3;
              if ( *a3 )
              {
                if ( (v17 & 3) == 0 )
                  *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a3;
              }
              break;
            }
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
    {
      *((_DWORD *)a3 + 12) = v9;
      return v4;
    }
    v5 = v9;
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, v9);
    v4 = 0LL;
  }
}
