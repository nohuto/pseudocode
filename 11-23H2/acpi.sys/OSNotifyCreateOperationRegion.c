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
  __int64 v3; // rdi
  __int16 v4; // ax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdi
  unsigned __int8 v7; // cl
  unsigned int v8; // eax
  int v9; // ecx
  bool v10; // zf
  _QWORD *Pool2; // rax
  _WORK_QUEUE_ITEM *v12; // r8

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 96LL);
  for ( i = AMLIGetParent(a1); ; i = AMLIIterateParentNext(v5) )
  {
    v5 = (volatile signed __int32 *)i;
    if ( !i )
    {
      break;
    }
    v3 = *(_QWORD *)i;
    v4 = *(_WORD *)(*(_QWORD *)i + 66LL);
    if ( v4 != 8 )
    {
      if ( v4 == 6 )
      {
        v6 = *(_QWORD *)(v3 + 104);
        if ( v6 )
        {
          v7 = *(_BYTE *)(v1 + 12);
          v8 = v7 < 0x1Fu ? 1 << v7 : 0x80000000;
          v9 = *(_DWORD *)(v6 + 668);
          if ( (v9 & v8) == 0 )
          {
            v10 = *(_DWORD *)(v6 + 368) == 3;
            *(_DWORD *)(v6 + 668) = v8 | v9;
            if ( v10 && (unsigned __int8)(*(_BYTE *)(v1 + 12) - 8) <= 1u )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'MpcA');
              if ( Pool2 )
              {
                *Pool2 = 0LL;
                Pool2[2] = OSNotifyCreateOperationRegionWorker;
                Pool2[3] = Pool2;
                ACPIInitReferenceDeviceExtension(v6);
                v12[1].List.Flink = (_LIST_ENTRY *)v6;
                ExQueueWorkItem(v12, DelayedWorkQueue);
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qD(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x15u,
                  0xEu,
                  (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
                  v6,
                  *(unsigned __int8 *)(v1 + 12));
              }
            }
          }
        }
      }
      AMLIDereferenceHandleEx(v5);
      return 0LL;
    }
  }
  return 0LL;
}
