/*
 * XREFs of SepReadSingleCap
 * Callers:
 *     SepReadAndInsertCaps
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlValidSid
 *     ZwQueryValueKey
 */

__int64 __fastcall SepReadSingleCap(HANDLE KeyHandle, int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  ULONG Length; // ebp
  unsigned int *Pool2; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // r15
  int v10; // esi
  SIZE_T v11; // rbx
  char *v12; // rax
  char *v13; // rsi
  unsigned int *v14; // r13
  unsigned __int64 v15; // r14
  __int16 v16; // ax
  char *v17; // r14
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  _QWORD *v20; // rdx
  __int64 v21; // r10
  __int64 v22; // rax
  char *v24; // [rsp+30h] [rbp-48h]
  ULONG ResultLength; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  ResultLength = 0;
  Length = a2 + 18;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 18), 'pSeS');
  if ( Pool2 )
  {
    v8 = ZwQueryValueKey(KeyHandle, &ContainedCapes, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v9 = Pool2[2] != 0 ? Pool2[2] >> 2 : 0;
    v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v10 = Pool2[2] + ((8 * v9 + 73) & 0xFFFFFFFE);
    v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v11 = v10 + Pool2[2];
    v12 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'pSeS');
    v13 = v12;
    if ( v12 )
    {
      v24 = &v12[v11];
      v8 = ZwQueryValueKey(KeyHandle, &CapeFlags, KeyValuePartialInformation, Pool2, Length, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( Pool2[2] == 4 )
        {
          v14 = Pool2 + 3;
          *((_DWORD *)v13 + 14) = Pool2[3];
          v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          if ( v8 >= 0 )
          {
            v15 = (unsigned __int64)&v13[8 * (unsigned int)v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v15 + Pool2[2] <= (unsigned __int64)v24 )
            {
              v16 = *((_WORD *)Pool2 + 4);
              *((_WORD *)v13 + 21) = v16;
              *((_WORD *)v13 + 20) = v16;
              *((_QWORD *)v13 + 6) = v15;
              memmove((void *)((unsigned __int64)&v13[8 * v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL), Pool2 + 3, Pool2[2]);
              v17 = (char *)(Pool2[2] + v15);
              v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
              if ( v8 < 0 )
              {
                goto LABEL_24;
              }
              if ( &v17[Pool2[2]] <= v24 )
              {
                *((_QWORD *)v13 + 3) = v17;
                memmove(v17, Pool2 + 3, Pool2[2]);
                v8 = ZwQueryValueKey(
                       KeyHandle,
                       &ContainedCapes,
                       KeyValuePartialInformation,
                       Pool2,
                       Length,
                       &ResultLength);
                if ( v8 < 0 )
                {
                  goto LABEL_24;
                }
                v18 = 0;
                *((_DWORD *)v13 + 15) = v9;
                if ( !(_DWORD)v9 )
                {
LABEL_21:
                  if ( RtlValidSid(*((PSID *)v13 + 3)) )
                  {
                    *a5 = v13;
                  }
                  else
                  {
                    v8 = STATUS_INVALID_SID;
                  }
                  goto LABEL_24;
                }
                v19 = v26;
                v20 = v13 + 64;
                v21 = v27;
                while ( 1 )
                {
                  v22 = *v14;
                  if ( (unsigned int)v22 >= v19 )
                  {
                    break;
                  }
                  ++v18;
                  ++v14;
                  *v20++ = v21 + 56 * v22;
                  if ( v18 >= (unsigned int)v9 )
                  {
                    goto LABEL_21;
                  }
                }
              }
            }
            v8 = STATUS_BUFFER_TOO_SMALL;
          }
        }
        else
        {
          v8 = STATUS_INVALID_PARAMETER;
        }
      }
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_24:
    ExFreePoolWithTag(Pool2, 'pSeS');
    return (unsigned int)v8;
  }
  return (unsigned int)-1073741670;
}
