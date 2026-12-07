/*
 * XREFs of EtwpBuildNotificationPacket
 * Callers:
 *     EtwpCalculateUpdateNotification
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpAllocDataBlock
 *     EtwpCopySchematizedFilters
 *     EtwpGetSchematizedFilterSize
 */

__int64 __fastcall EtwpBuildNotificationPacket(__int64 a1, _OWORD *a2, unsigned __int8 a3, _QWORD *a4)
{
  int SchematizedFilterSize; // eax
  int v9; // ebp
  int v10; // edi
  __int64 v12; // rax
  int v13; // r14d
  __int64 v14; // rdx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  SchematizedFilterSize = EtwpGetSchematizedFilterSize(a1, a3);
  v9 = SchematizedFilterSize;
  if ( SchematizedFilterSize )
  {
    v13 = SchematizedFilterSize + 136;
    v10 = EtwpAllocDataBlock((unsigned int)(SchematizedFilterSize + 136), 0LL, v15);
    if ( v10 >= 0 )
    {
      v14 = v15[0];
      if ( a2 )
      {
        *(_OWORD *)v15[0] = *a2;
        *(_OWORD *)(v14 + 16) = a2[1];
        *(_OWORD *)(v14 + 32) = a2[2];
        *(_OWORD *)(v14 + 48) = a2[3];
        *(_OWORD *)(v14 + 64) = a2[4];
        *(_OWORD *)(v14 + 80) = a2[5];
        *(_OWORD *)(v14 + 96) = a2[6];
        *(_QWORD *)(v14 + 112) = *((_QWORD *)a2 + 14);
      }
      *(_DWORD *)(v14 + 116) = 1;
      *(_DWORD *)(v14 + 8) = 1;
      *(_DWORD *)(v14 + 4) = v13;
      *a4 = v14;
      *(_QWORD *)(v14 + 120) = 136LL;
      *(_DWORD *)(v14 + 132) = 0x80000000;
      *(_DWORD *)(v14 + 128) = v9;
      EtwpCopySchematizedFilters((char *)(v14 + 136), a1, a3);
    }
  }
  else if ( a2 )
  {
    return (unsigned int)EtwpAllocDataBlock(*((unsigned int *)a2 + 1), a2, a4);
  }
  else
  {
    v10 = EtwpAllocDataBlock(0x78uLL, 0LL, v15);
    if ( v10 >= 0 )
    {
      v12 = v15[0];
      *a4 = v15[0];
      *(_DWORD *)(v12 + 8) = 1;
      *(_DWORD *)(v12 + 4) = 120;
    }
  }
  return (unsigned int)v10;
}
