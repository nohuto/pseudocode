/*
 * XREFs of OSNotifyCreateOperationRegion
 * Callers:
 *     ACPIBuildMissingChildren
 *     OSNotifyCreate
 * Callees:
 *     ACPIInitReferenceDeviceExtension
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIIterateParentNext
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall OSNotifyCreateOperationRegion(__int64 a1)
{
  __int64 v1; // rsi
  __int64 i; // rax
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rbx
  __int16 v5; // ax
  __int64 v7; // rbx
  unsigned __int8 v8; // cl
  unsigned int v9; // eax
  int v10; // ecx
  bool v11; // zf
  _QWORD *Pool2; // rax
  _WORK_QUEUE_ITEM *v13; // r8

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 96LL);
  for ( i = AMLIGetParent(a1); ; i = AMLIIterateParentNext(v3) )
  {
    v3 = (volatile signed __int32 *)i;
    if ( !i )
    {
      break;
    }
    v4 = *(_QWORD *)i;
    v5 = *(_WORD *)(*(_QWORD *)i + 66LL);
    if ( v5 != 8 )
    {
      if ( v5 == 6 )
      {
        v7 = *(_QWORD *)(v4 + 104);
        if ( v7 )
        {
          v8 = *(_BYTE *)(v1 + 12);
          v9 = v8 >= 0x1Fu ? 0x80000000 : 1 << v8;
          v10 = *(_DWORD *)(v7 + 668);
          if ( (v10 & v9) == 0 )
          {
            v11 = *(_DWORD *)(v7 + 368) == 3;
            *(_DWORD *)(v7 + 668) = v9 | v10;
            if ( v11 && (unsigned __int8)(*(_BYTE *)(v1 + 12) - 8) <= 1u )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'MpcA');
              if ( Pool2 )
              {
                *Pool2 = 0LL;
                Pool2[2] = OSNotifyCreateOperationRegionWorker;
                Pool2[3] = Pool2;
                ACPIInitReferenceDeviceExtension(v7);
                v13[1].List.Flink = (_LIST_ENTRY *)v7;
                ExQueueWorkItem(v13, DelayedWorkQueue);
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qD(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x15u,
                  0xEu,
                  (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
                  v7,
                  *(unsigned __int8 *)(v1 + 12));
              }
            }
          }
        }
      }
      AMLIDereferenceHandleEx(v3);
      return 0LL;
    }
  }
  return 0LL;
}
