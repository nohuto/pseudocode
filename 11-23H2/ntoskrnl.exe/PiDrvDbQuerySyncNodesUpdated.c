/*
 * XREFs of PiDrvDbQuerySyncNodesUpdated
 * Callers:
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxRegCreateTree
 *     _PnpGetObjectProperty
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     RtlGetPersistedStateLocation
 *     ZwClose
 */

__int64 __fastcall PiDrvDbQuerySyncNodesUpdated(char a1, char *a2)
{
  char v3; // r12
  SIZE_T BufferLengthIn; // rsi
  NTSTATUS PersistedStateLocation; // eax
  int v7; // ebx
  WCHAR *TargetPath; // rdi
  __int64 i; // rsi
  const WCHAR *v11; // rdx
  ULONG v12; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+64h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-18h] BYREF
  __int64 Source2; // [rsp+70h] [rbp-10h] BYREF
  __int64 Source1; // [rsp+78h] [rbp-8h] BYREF
  ULONG BufferLengthOut; // [rsp+D0h] [rbp+50h] BYREF
  int v18; // [rsp+D8h] [rbp+58h] BYREF

  v3 = 0;
  Handle = 0LL;
  Source1 = 0LL;
  Source2 = 0LL;
  BufferLengthIn = 520LL;
  v18 = 0;
  v12 = 0;
  v13 = 0;
  for ( BufferLengthOut = 0; ; BufferLengthIn = BufferLengthOut )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'bdpP');
    if ( !TargetPath )
    {
      v7 = -1073741670;
      goto LABEL_7;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"DriverDatabaseUpdates",
                               0LL,
                               L"\\Registry\\Machine\\System\\DriverDatabase\\Updates",
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    v7 = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    ExFreePoolWithTag(TargetPath, 0);
    TargetPath = 0LL;
    if ( BufferLengthOut <= (unsigned int)BufferLengthIn )
    {
      v7 = -1073741595;
      goto LABEL_7;
    }
  }
  if ( PersistedStateLocation >= 0 )
  {
    v7 = PnpCtxRegCreateTree(0LL, 0LL, TargetPath, 0, 0x2001Fu, 0LL, &Handle, 0LL);
    if ( v7 >= 0 )
    {
      for ( i = PiDrvDbNodeList; (__int64 *)i != &PiDrvDbNodeList; i = *(_QWORD *)i )
      {
        if ( (*(_DWORD *)(i + 64) & 4) == 0 || !PnpBootMode )
        {
          if ( (int)PnpGetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      *(_QWORD *)(i + 24),
                      7LL,
                      *(_QWORD *)(i + 72),
                      0LL,
                      (__int64)DEVPKEY_DriverDatabase_LastUpdateDate,
                      &v18,
                      &Source1,
                      8,
                      &v12,
                      0) >= 0
            && v18 == 16
            && v12 == 8 )
          {
            v11 = *(const WCHAR **)(i + 24);
            BufferLengthOut = 8;
            v7 = RegRtlQueryValue(Handle, v11, &v13, &Source2, &BufferLengthOut);
            if ( v7 < 0 || v13 != 3 || BufferLengthOut != 8 )
            {
              v7 = 0;
              Source2 = 0LL;
            }
            if ( RtlCompareMemory(&Source1, &Source2, 8uLL) != 8 )
            {
              v3 = 1;
              if ( !a1 )
              {
                break;
              }
              v7 = RegRtlSetValue(Handle, *(const WCHAR **)(i + 24), 3u, &Source1, 8u);
              if ( v7 < 0 )
              {
                goto LABEL_7;
              }
            }
          }
          else
          {
            v7 = 0;
          }
        }
      }
      if ( a2 )
      {
        *a2 = v3;
      }
    }
  }
LABEL_7:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 0);
  }
  return (unsigned int)v7;
}
