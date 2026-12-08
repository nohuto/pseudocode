/*
 * XREFs of ViDdiDispatchWmiQueryAllData
 * Callers:
 *     ViDdiDispatchWmi
 * Callees:
 *     RtlCompareMemory
 *     VfIrpLogLockDatabase
 *     VfIrpLogRetrieveWmiData
 *     VfIrpLogUnlockDatabase
 */

__int64 __fastcall ViDdiDispatchWmiQueryAllData(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 result; // rax
  unsigned int LowPart; // r12d
  unsigned int *v7; // r14
  __int64 Parameters; // rdi
  int v9; // r15d
  ULONG v10; // esi
  int v11; // r12d
  int v12; // eax
  unsigned int v13; // eax
  ULONG v14; // [rsp+80h] [rbp+48h] BYREF
  int v15; // [rsp+88h] [rbp+50h] BYREF
  int v16; // [rsp+90h] [rbp+58h] BYREF
  int v17; // [rsp+98h] [rbp+60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v17 = 0;
  v15 = 0;
  v16 = 0;
  v14 = 0;
  if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
  {
    return 3221225659LL;
  }
  if ( RtlCompareMemory(CurrentStackLocation->Parameters.QueryDirectory.FileName, &GUID_VERIFIER_WMI_INTERFACE, 0x10uLL) != 16 )
  {
    return 3221226133LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v7 = *(unsigned int **)(a1 + 64);
  if ( LowPart < 0x38 )
  {
    return 3221225507LL;
  }
  Parameters = (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  *(_QWORD *)(Parameters + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = VfIrpLogLockDatabase(*v7);
  if ( (int)result >= 0 )
  {
    v9 = VfIrpLogRetrieveWmiData(*v7, 0LL, &v17, &v15, &v16, &v14);
    if ( v9 < 0 )
    {
      VfIrpLogUnlockDatabase(*v7);
      return (unsigned int)v9;
    }
    v10 = v14 + 72;
    v14 = v10;
    if ( v10 <= LowPart )
    {
      v11 = v15;
      if ( v15 )
      {
        v12 = VfIrpLogRetrieveWmiData(*v7, Parameters, &v17, &v15, &v16, &v14);
        v11 = v15;
        v9 = v12;
        v10 = v14;
      }
      VfIrpLogUnlockDatabase(*v7);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      if ( v11 )
      {
        *(_DWORD *)Parameters = 72;
        v10 = 72;
        *(_QWORD *)(Parameters + 56) = 0LL;
        *(_DWORD *)(Parameters + 48) = 0;
      }
      else
      {
        v13 = *(_DWORD *)(Parameters + 44) & 0xFFFFFFEF;
        *(_DWORD *)Parameters = v10;
        *(_DWORD *)(Parameters + 44) = v13 | 1;
        *(_DWORD *)(Parameters + 48) = v16;
        *(_DWORD *)(Parameters + 56) = v17;
      }
      *(_DWORD *)(Parameters + 52) = 0;
      a2->IoStatus.Information = v10;
    }
    else
    {
      VfIrpLogUnlockDatabase(*v7);
      *(_DWORD *)(Parameters + 44) |= 0x20u;
      *(_DWORD *)(Parameters + 48) = v10;
      a2->IoStatus.Information = 56LL;
    }
    return 0LL;
  }
  return result;
}
