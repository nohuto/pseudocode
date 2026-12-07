/*
 * XREFs of ExternalRequestBiosNameDeviceAssociation
 * Callers:
 *     AcpiExternalTranslateBiosToNtResources
 * Callees:
 *     AcpiExternalAddBiosNameDeviceAssociation
 *     ACPIInitUnicodeString
 *     ACPIInternalGetDeviceFromNSOBJ
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLISetNSObjectNotifyFlag
 *     WPP_RECORDER_SF_qSD
 *     WPP_RECORDER_SF_qsD
 */

__int64 __fastcall ExternalRequestBiosNameDeviceAssociation(char *a1, __int64 a2, char a3)
{
  void *v5; // rdi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-40h]
  HANDLE hHeap; // [rsp+40h] [rbp-20h] BYREF
  char v18[8]; // [rsp+48h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-10h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF

  hHeap = 0LL;
  v20 = 0;
  v5 = 0LL;
  *(_QWORD *)v18 = 0LL;
  *(_OWORD *)P = 0LL;
  v7 = AMLIGetNameSpaceObject(a1, 0LL, &hHeap, 0);
  if ( v7 >= 0 )
  {
    AMLISetNSObjectNotifyFlag((__int64 *)hHeap);
    v7 = ACPIInitUnicodeString((PUNICODE_STRING)P, a1);
    if ( v7 >= 0 )
    {
      ACPIInternalGetDeviceFromNSOBJ((__int64)hHeap, v18, v8, &v20);
      v5 = *(void **)v18;
      if ( v20 == 3 )
      {
        v7 = AcpiExternalAddBiosNameDeviceAssociation((__int64)P, *(__int64 *)v18);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qSD(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, v16);
          }
          v7 = 0;
        }
      }
      if ( (a3 & 4) == 0 )
      {
        v7 = IoReserveDependency(*(_QWORD *)(a2 + 784), (__int64)P, 2LL);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qsD(WPP_GLOBAL_Control->AutoLogContext, v12, v13, v14, v16);
          }
          v7 = 0;
        }
      }
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'SpcA');
    *(_OWORD *)P = 0LL;
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( hHeap )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  }
  return (unsigned int)v7;
}
