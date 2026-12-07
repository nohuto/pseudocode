/*
 * XREFs of IpmiLibReadSmbiosRecord38
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetSystemFirmwareTable
 */

__int64 __fastcall IpmiLibReadSmbiosRecord38(__int64 a1)
{
  char *Pool2; // rdi
  NTSTATUS SystemFirmwareTable; // ebx
  _WORD *v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  _WORD *v7; // rcx
  _WORD *i; // rax
  __int16 v10; // ax
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  SystemFirmwareTable = ExGetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0, (PULONG)&NumberOfBytes);
  if ( SystemFirmwareTable == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'IMPI');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    SystemFirmwareTable = ExGetSystemFirmwareTable(0x52534D42u, 0, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
  }
  if ( SystemFirmwareTable >= 0 )
  {
    v4 = Pool2 + 8;
    v5 = (unsigned __int64)&Pool2[(unsigned int)NumberOfBytes];
    while ( 1 )
    {
      if ( (unsigned __int64)v4 >= v5 )
      {
        goto LABEL_17;
      }
      if ( (unsigned __int64)(v4 + 2) > v5 )
      {
        goto LABEL_24;
      }
      if ( *(_BYTE *)v4 == 127 )
      {
LABEL_17:
        SystemFirmwareTable = STATUS_NOT_FOUND;
        goto LABEL_18;
      }
      v6 = *((unsigned __int8 *)v4 + 1);
      if ( *(_BYTE *)v4 == 38 )
      {
        break;
      }
      v7 = (_WORD *)((char *)v4 + v6);
      if ( (unsigned __int64)v7 > v5 )
      {
        goto LABEL_24;
      }
      for ( i = v7 + 1; (unsigned __int64)i < v5 && *v7; i = (_WORD *)((char *)i + 1) )
      {
        v7 = (_WORD *)((char *)v7 + 1);
      }
      v4 = v7 + 1;
    }
    if ( (unsigned __int8)v6 >= 0x12u && (unsigned __int64)v4 + v6 <= v5 )
    {
      v10 = v4[8];
      SystemFirmwareTable = 0;
      *(_OWORD *)a1 = *(_OWORD *)v4;
      *(_WORD *)(a1 + 16) = v10;
      goto LABEL_18;
    }
LABEL_24:
    SystemFirmwareTable = STATUS_DATA_ERROR;
  }
LABEL_18:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'IMPI');
  }
  return (unsigned int)SystemFirmwareTable;
}
