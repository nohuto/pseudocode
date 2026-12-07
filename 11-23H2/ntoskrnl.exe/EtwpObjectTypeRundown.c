/*
 * XREFs of EtwpObjectTypeRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryObject
 */

void __fastcall EtwpObjectTypeRundown(int *a1, char a2)
{
  unsigned __int16 *Pool2; // rbx
  NTSTATUS Object; // eax
  __int16 v6; // r14
  unsigned __int16 *v7; // rdi
  __int16 v8; // r14
  unsigned int i; // esi
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // ecx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-40h] BYREF
  __int16 v15; // [rsp+38h] [rbp-38h]
  char *v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]

  NumberOfBytes = 1024LL;
  Pool2 = 0LL;
  v15 = 0;
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'twtE');
    if ( !Pool2 )
    {
      break;
    }
    Object = ZwQueryObject(0LL, ObjectTypesInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
    if ( Object != STATUS_INFO_LENGTH_MISMATCH )
    {
      if ( Object >= 0 )
      {
        v17 = 4;
        v6 = -(a2 != 0);
        v16 = (char *)&NumberOfBytes + 4;
        v18 = 0;
        v7 = Pool2 + 4;
        v8 = v6 + 4389;
        for ( i = 0;
              i < *(_DWORD *)Pool2;
              v7 = (unsigned __int16 *)((char *)v7 + ((v7[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104) )
        {
          if ( i )
          {
            v10 = *a1;
            v11 = *((_QWORD *)a1 + 137);
            WORD2(NumberOfBytes) = *((unsigned __int8 *)v7 + 90);
            v12 = *((_QWORD *)v7 + 1);
            v13 = *v7 + 2;
            v21 = 0;
            v20 = v13;
            v19 = v12;
            EtwpLogKernelEvent((unsigned int)&v16, v11, v10, 2, v8, 4200450);
          }
          ++i;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
  }
}
