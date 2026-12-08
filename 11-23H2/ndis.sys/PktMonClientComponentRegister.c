/*
 * XREFs of PktMonClientComponentRegister
 * Callers:
 *     ndisPktMonFilterRegister
 *     ndisPktMonMiniportRegister
 *     ndisPktMonOpenRegister
 * Callees:
 *     _guard_dispatch_icall_nop
 *     MediaTypeToPacketType
 */

__int64 __fastcall PktMonClientComponentRegister(
        _PKTMON_COMPONENT_CONTEXT *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  unsigned int v9; // ebx
  __int64 v11; // rax
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (_QWORD)xmmword_1C00F53B0 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    if ( (_QWORD)xmmword_1C00F53B0 )
    {
      if ( a1->CompHandle )
      {
        v9 = -1073741816;
      }
      else
      {
        a1->EdgeCount = 0;
        a1->EdgeList.Blink = &a1->EdgeList;
        a1->EdgeList.Flink = &a1->EdgeList;
        *((_QWORD *)&v13 + 1) = a3;
        LOWORD(v12) = 48;
        *((_QWORD *)&v12 + 1) = a1;
        *(_QWORD *)&v13 = a2;
        *(_QWORD *)&v14 = a4 | 0x300000000LL;
        DWORD2(v14) = 4;
        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(*((_QWORD *)&xmmword_1C00F53B0 + 1) + 8LL))(
                 xmmword_1C00F53B0,
                 &v12,
                 &a1->CompHandle);
          if ( !v9 )
          {
            a1->CompType = a4;
            a1->PacketType = MediaTypeToPacketType(a5);
            v11 = PktMonCompList;
            if ( *(__int64 **)(PktMonCompList + 8) != &PktMonCompList )
            {
              __fastfail(3u);
            }
            ++PktMonCompCount;
            a1->ListLink.Flink = (_LIST_ENTRY *)PktMonCompList;
            a1->ListLink.Blink = (_LIST_ENTRY *)&PktMonCompList;
            *(_QWORD *)(v11 + 8) = a1;
            PktMonCompList = (__int64)a1;
          }
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
        else
        {
          v9 = -1073741738;
        }
      }
    }
    else
    {
      v9 = -1073741661;
    }
    KeReleaseMutex(&PktMonCompMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v9;
}
