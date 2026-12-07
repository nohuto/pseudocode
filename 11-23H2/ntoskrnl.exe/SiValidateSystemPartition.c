/*
 * XREFs of SiValidateSystemPartition
 * Callers:
 *     SiGetBootDeviceName
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SiGetDiskPartitionInformation
 *     SiIssueSynchronousIoctl
 */

__int64 __fastcall SiValidateSystemPartition(const WCHAR *a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v10; // rax
  _QWORD v11[18]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v12[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v13; // [rsp+D8h] [rbp-28h]
  _OWORD v14[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v15; // [rsp+100h] [rbp+0h]

  memset(v11, 0, 0x8CuLL);
  v13 = 0;
  LODWORD(v7) = SiGetDiskPartitionInformation(a1, v11);
  if ( (int)v7 < 0 )
  {
    return (unsigned int)v7;
  }
  if ( a2 && LODWORD(v11[0]) != *a2 )
  {
    LODWORD(v7) = -1073741823;
    return (unsigned int)v7;
  }
  LODWORD(v7) = -1073741823;
  if ( LODWORD(v11[0]) != 1 )
  {
    if ( LODWORD(v11[0]) )
    {
      return (unsigned int)v7;
    }
    v7 = BYTE1(v11[4]) == 0 ? 0xC0000001 : 0;
    if ( !BYTE1(v11[4]) )
    {
      return (unsigned int)v7;
    }
    goto LABEL_6;
  }
  v10 = v11[4] - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
  if ( v11[4] == *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1 )
  {
    v10 = v11[5] - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
  }
  if ( !v10 )
  {
    v7 = 0LL;
LABEL_6:
    if ( a5 )
    {
      v13 = 0;
      v12[0] = 0;
      v12[1] = 0;
      v15 = 0LL;
      memset(v14, 0, sizeof(v14));
      LODWORD(v7) = SiIssueSynchronousIoctl(a1, v7, v12, v8, v14, 0x28u);
      if ( (int)v7 >= 0 )
      {
        if ( BYTE10(v14[0]) )
        {
          LODWORD(v7) = -1073741436;
        }
      }
    }
  }
  return (unsigned int)v7;
}
