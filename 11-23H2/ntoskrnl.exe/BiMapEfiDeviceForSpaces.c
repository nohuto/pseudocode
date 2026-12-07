/*
 * XREFs of BiMapEfiDeviceForSpaces
 * Callers:
 *     BiUpdateBcdObject
 * Callees:
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     SyspartGetSystemPartition
 *     SyspartIsSpace
 */

__int64 __fastcall BiMapEfiDeviceForSpaces(__int64 a1, const void **a2, unsigned int *a3)
{
  int v3; // eax
  int SystemPartition; // edi
  WCHAR *Pool2; // rax
  WCHAR *v9; // rsi
  size_t v10; // r15
  unsigned int v11; // r14d
  SIZE_T v12; // rbx
  char *v13; // rax
  char *v14; // rbp
  size_t v15; // r8
  void *v16; // rbx
  char v17; // [rsp+60h] [rbp+8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  v17 = 0;
  LODWORD(NumberOfBytes) = 0;
  SystemPartition = 0;
  if ( (v3 & 8) == 0 )
  {
    SystemPartition = SyspartGetSystemPartition(0LL, 0, (unsigned int *)&NumberOfBytes);
    if ( (int)(SystemPartition + 0x80000000) < 0 || SystemPartition == -1073741789 )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KDCB');
      v9 = Pool2;
      if ( Pool2 )
      {
        SystemPartition = SyspartGetSystemPartition(Pool2, NumberOfBytes, (unsigned int *)&NumberOfBytes);
        if ( SystemPartition >= 0 )
        {
          SystemPartition = SyspartIsSpace(v9, &v17);
          if ( SystemPartition >= 0 )
          {
            if ( v17 )
            {
              v10 = (unsigned int)NumberOfBytes;
              v11 = NumberOfBytes + 20;
              v12 = (unsigned int)(NumberOfBytes + 20);
              v13 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v12, 'KDCB');
              v14 = v13;
              if ( v13 )
              {
                memset(v13, 0, v12);
                v15 = v11;
                v16 = (void *)*a2;
                if ( v11 >= *a3 )
                {
                  v15 = *a3;
                }
                memmove(v14, *a2, v15);
                memmove(v14 + 20, v9, v10);
                ExFreePoolWithTag(v16, 'KDCB');
                *a2 = v14;
                *a3 = v11;
              }
              else
              {
                SystemPartition = -1073741801;
              }
            }
          }
          else
          {
            BiLogMessage(4LL, (__int64)L"SyspartIsSpace failed for partition path: %s", (__int64)v9);
          }
        }
        ExFreePoolWithTag(v9, 'KDCB');
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)SystemPartition;
}
