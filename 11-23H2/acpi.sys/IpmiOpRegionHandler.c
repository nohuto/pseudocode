/*
 * XREFs of IpmiOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall IpmiOpRegionHandler(__int64 a1, UCHAR *a2, _BYTE *a3)
{
  UCHAR *v5; // rsi
  bool v6; // zf
  unsigned int *v7; // rdi
  unsigned int v8; // r14d
  char *Pool2; // rax
  UCHAR *InOutBuffer; // r15
  NTSTATUS v11; // ebx
  unsigned int v12; // eax
  unsigned int *v13; // rax
  __int64 v14; // rcx
  ULONG v15; // eax
  UCHAR *v16; // rax
  unsigned __int8 v17; // r8
  ULONG OutBufferSize; // [rsp+30h] [rbp-20h] BYREF
  PVOID DataBlockObject; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING InstanceName; // [rsp+40h] [rbp-10h] BYREF
  ULONG InOutBufferSize; // [rsp+90h] [rbp+40h] BYREF
  _BYTE *v23; // [rsp+A0h] [rbp+50h]

  v23 = a3;
  InstanceName = 0LL;
  v5 = 0LL;
  InOutBufferSize = 0;
  v6 = *(_BYTE *)(a1 + 9) == 5;
  v7 = 0LL;
  DataBlockObject = 0LL;
  OutBufferSize = 0;
  if ( !v6 || *(_BYTE *)(a1 + 10) != 1 )
  {
    v11 = STATUS_UNSUCCESSFUL;
    goto LABEL_28;
  }
  v8 = a2[1] + 8;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'MpcA');
  InOutBuffer = (UCHAR *)Pool2;
  if ( !Pool2 )
  {
    v11 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_28;
  }
  *Pool2 = (unsigned __int16)(*(_WORD *)(a1 + 16) + *(_WORD *)(a1 + 24)) >> 8;
  *(_WORD *)(Pool2 + 1) = 0x2000;
  Pool2[3] = *(_BYTE *)(a1 + 16) + *(_BYTE *)(a1 + 24);
  v12 = a2[1];
  *((_DWORD *)InOutBuffer + 1) = v12;
  if ( (_BYTE)v12 )
  {
    memmove(InOutBuffer + 8, a2 + 2, v12);
  }
  if ( *(_BYTE *)(a1 + 8) && *(_BYTE *)(a1 + 8) == 1 )
  {
    v11 = IoWMIOpenBlock(&GUID_IPMI_WMI, 0x11u, &DataBlockObject);
    if ( v11 >= 0 )
    {
      if ( DataBlockObject )
      {
        v11 = IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, 0LL);
        if ( v11 == STATUS_BUFFER_TOO_SMALL )
        {
          v13 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, InOutBufferSize, 'MpcA');
          v7 = v13;
          if ( !v13 )
          {
LABEL_13:
            v11 = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_25;
          }
          v11 = IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, v13);
          if ( v11 >= 0 )
          {
            v14 = *(unsigned int *)((char *)v7 + v7[14]);
            InstanceName.Buffer = (wchar_t *)((char *)v7 + v14 + 2);
            InstanceName.MaximumLength = *(_WORD *)((char *)v7 + v14);
            InstanceName.Length = InstanceName.MaximumLength;
            v11 = IoWMIExecuteMethod(DataBlockObject, &InstanceName, 1u, v8, &OutBufferSize, InOutBuffer);
            if ( v11 == STATUS_BUFFER_TOO_SMALL )
            {
              v15 = OutBufferSize;
              if ( v8 <= OutBufferSize )
              {
                InOutBufferSize = OutBufferSize;
              }
              else
              {
                InOutBufferSize = v8;
                v15 = v8;
              }
              v16 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'MpcA');
              v5 = v16;
              if ( v16 )
              {
                memmove(v16, InOutBuffer, v8);
                v11 = IoWMIExecuteMethod(DataBlockObject, &InstanceName, 1u, v8, &OutBufferSize, v5);
                if ( v11 >= 0 )
                {
                  *a2 = *v5;
                  v17 = *v23 - 2;
                  if ( *((_DWORD *)v5 + 1) <= (unsigned int)(*(_DWORD *)v23 - 2) )
                  {
                    v17 = *((_DWORD *)v5 + 1);
                  }
                  a2[1] = v17;
                  memmove(a2 + 2, v5 + 8, v17);
                }
                goto LABEL_25;
              }
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = STATUS_UNSUCCESSFUL;
  }
LABEL_25:
  ExFreePoolWithTag(InOutBuffer, 0);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
LABEL_28:
  if ( DataBlockObject )
  {
    ObfDereferenceObject(DataBlockObject);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}
