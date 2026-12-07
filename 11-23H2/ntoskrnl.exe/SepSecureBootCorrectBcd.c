/*
 * XREFs of SepSecureBootCorrectBcd
 * Callers:
 *     NtFilterBootOption
 * Callees:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdEnumerateObjects
 *     BcdOpenObject
 *     BiAcquireBcdSyncMutant
 *     BiLogMessage
 *     BiOpenSystemStore
 *     BiReleaseBcdSyncMutant
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SepSecureBootUpdateBcdDataForRule
 */

__int64 __fastcall SepSecureBootCorrectBcd(_BYTE *a1)
{
  HANDLE v1; // rdi
  NTSTATUS v2; // eax
  int updated; // ebx
  char *Pool2; // r14
  ULONG v5; // r15d
  unsigned int v6; // r12d
  HANDLE i; // rsi
  _DWORD *v8; // r9
  __int16 v9; // dx
  HANDLE BcdObjectHandle; // [rsp+30h] [rbp-20h] BYREF
  _BCD_OBJECT_DESCRIPTION BcdEnumDescriptor; // [rsp+38h] [rbp-18h] BYREF
  HANDLE BcdStoreHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+98h] [rbp+48h] BYREF
  ULONG ObjectCount; // [rsp+A0h] [rbp+50h] BYREF
  PCGUID BufferSize; // [rsp+A8h] [rbp+58h] BYREF

  *a1 = 0;
  v1 = 0LL;
  BcdObjectHandle = 0LL;
  ObjectCount = 0;
  LODWORD(BufferSize) = 0;
  BcdStoreHandle[0] = 0LL;
  v15 = 0;
  v2 = BiAcquireBcdSyncMutant(0);
  updated = v2;
  if ( v2 >= 0 )
  {
    updated = BiOpenSystemStore((__int64 *)BcdStoreHandle, 0);
    BiReleaseBcdSyncMutant(0);
    v1 = BcdStoreHandle[0];
    if ( updated >= 0 )
    {
      BcdEnumDescriptor = (_BCD_OBJECT_DESCRIPTION)1LL;
      updated = BcdEnumerateObjects(BcdStoreHandle[0], &BcdEnumDescriptor, 0LL, (PULONG)&BufferSize, &ObjectCount);
      if ( updated == -1073741789 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferSize, 'bSeS');
        if ( Pool2 )
        {
          updated = BcdEnumerateObjects(v1, &BcdEnumDescriptor, Pool2, (PULONG)&BufferSize, &ObjectCount);
          if ( updated >= 0 )
          {
            v5 = 0;
            if ( ObjectCount )
            {
              while ( 1 )
              {
                BufferSize = (PCGUID)&Pool2[24 * v5];
                updated = BcdOpenObject(v1, BufferSize, &BcdObjectHandle);
                if ( updated < 0 )
                {
                  break;
                }
                v6 = 0;
                for ( i = BcdObjectHandle; v6 < *((unsigned __int16 *)qword_140D181C8 + 18); ++v6 )
                {
                  v8 = (_DWORD *)(qword_140D1C248 + 12LL * v6);
                  if ( !*v8 || *v8 == *(_DWORD *)(*(_QWORD *)&BufferSize[1].Data1 + 4LL) )
                  {
                    v9 = *(_WORD *)((unsigned int)v8[2] + qword_140D1C258);
                    if ( ((v9 & 0x20) == 0 || (dword_140C7104C & 4) != 0)
                      && ((v9 & 0x40) == 0 || (dword_140C7104C & 0x10) != 0) )
                    {
                      updated = SepSecureBootUpdateBcdDataForRule(qword_140D1C248 + 12LL * v6, i, &v15);
                      if ( updated < 0 )
                      {
                        goto LABEL_24;
                      }
                      if ( v15 )
                      {
                        *a1 = 1;
                      }
                    }
                  }
                }
                BcdCloseObject(i);
                i = 0LL;
                ++v5;
                BcdObjectHandle = 0LL;
                if ( v5 >= ObjectCount )
                {
                  goto LABEL_24;
                }
              }
              i = BcdObjectHandle;
LABEL_24:
              if ( i )
              {
                BcdCloseObject(i);
              }
            }
          }
          ExFreePoolWithTag(Pool2, 'bSeS');
        }
        else
        {
          updated = -1073741801;
        }
      }
    }
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdOpenSystemStore: Failed to acquire BCD sync mutant.Status: %x", (unsigned int)v2);
  }
  if ( v1 )
  {
    BcdCloseStore(v1);
  }
  return (unsigned int)updated;
}
