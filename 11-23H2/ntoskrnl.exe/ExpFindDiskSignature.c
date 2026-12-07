/*
 * XREFs of ExpFindDiskSignature
 * Callers:
 *     ExpConvertSignatureName
 *     ExpCreateOutputEFI
 *     ExpTranslateEfiPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 *     swprintf_s
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall ExpFindDiskSignature(_QWORD *a1, _DWORD *a2, unsigned int *a3, _QWORD *a4, _QWORD *a5, char a6)
{
  NTSTATUS result; // eax
  wchar_t *Pool2; // rsi
  unsigned int v9; // edi
  NTSTATUS PartitionTableInfo; // ebx
  PVOID v11; // rcx
  unsigned int v12; // r11d
  unsigned int v13; // r10d
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  bool v16; // zf
  __int64 v17; // r9
  _QWORD *v18; // [rsp+20h] [rbp-88h]
  PVOID P; // [rsp+28h] [rbp-80h] BYREF
  _DWORD *v20; // [rsp+30h] [rbp-78h]
  unsigned int *v21; // [rsp+38h] [rbp-70h]
  __int128 SystemInformation; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+58h] [rbp-50h]

  v21 = a3;
  v20 = a2;
  v18 = a1;
  P = 0LL;
  v23 = 0LL;
  SystemInformation = 0LL;
  result = ZwQuerySystemInformation(SystemDeviceInformation, &SystemInformation, 0x18u, 0LL);
  if ( result >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4CuLL, 'rvnE');
    if ( Pool2 )
    {
      v9 = 0;
      if ( (_DWORD)SystemInformation )
      {
        do
        {
          swprintf_s(Pool2, 0x26uLL, L"\\Device\\Harddisk%lu\\Partition0", v9, v18);
          PartitionTableInfo = ExpGetPartitionTableInfo(Pool2, &P);
          if ( PartitionTableInfo >= 0 )
          {
            v11 = P;
            if ( *(_DWORD *)P == (a6 == 1) && (a6 == 1 || *((_DWORD *)P + 2) == *(_DWORD *)v18) )
            {
              v12 = *((_DWORD *)P + 1);
              v13 = 0;
              if ( v12 )
              {
                v14 = (char *)P + 96;
                while ( 1 )
                {
                  v15 = v14 - 6;
                  if ( a6 == 1 )
                  {
                    v17 = *v14 - *v18;
                    if ( *v14 == *v18 )
                    {
                      v17 = v14[1] - v18[1];
                    }
                    v16 = v17 == 0;
                  }
                  else
                  {
                    v16 = *((_DWORD *)v14 - 6) == *v20;
                  }
                  if ( v16 )
                  {
                    break;
                  }
                  ++v13;
                  v14 += 18;
                  if ( v13 >= v12 )
                  {
                    goto LABEL_18;
                  }
                }
                *v20 = *((_DWORD *)v15 + 6);
                *v21 = v9;
                if ( a4 )
                {
                  *a4 = v15[1];
                }
                if ( a5 )
                {
                  *a5 = v15[2];
                }
                ExFreePoolWithTag(v11, 0);
                goto LABEL_22;
              }
            }
LABEL_18:
            ExFreePoolWithTag(P, 0);
          }
          ++v9;
        }
        while ( v9 < (unsigned int)SystemInformation );
        if ( PartitionTableInfo < 0 )
        {
          goto LABEL_22;
        }
      }
      PartitionTableInfo = STATUS_OBJECT_PATH_NOT_FOUND;
LABEL_22:
      ExFreePoolWithTag(Pool2, 0);
      return PartitionTableInfo;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
