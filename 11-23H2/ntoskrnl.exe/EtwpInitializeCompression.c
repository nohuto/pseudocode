/*
 * XREFs of EtwpInitializeCompression
 * Callers:
 *     EtwpInitLoggerContext
 * Callees:
 *     EtwpFreePlaceholderList
 *     EtwpInsertPlaceholderBuffer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     InitializeSListHead
 *     RtlGetCompressionWorkSpaceSize
 */

NTSTATUS __fastcall EtwpInitializeCompression(__int64 a1)
{
  NTSTATUS result; // eax
  int v3; // edi
  PVOID v4; // rax
  int v5; // ebp
  POOL_FLAGS v6; // rcx
  _SLIST_ENTRY *Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+8h] BYREF
  ULONG v9; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 1172) = 5;
  LODWORD(NumberOfBytes) = 0;
  v9 = 0;
  *(_QWORD *)(a1 + 1120) = EtwpCompressionProc;
  *(_QWORD *)(a1 + 1128) = a1;
  *(_DWORD *)(a1 + 1176) = 3;
  *(_QWORD *)(a1 + 1104) = 0LL;
  result = RtlGetCompressionWorkSpaceSize(3u, (PULONG)&NumberOfBytes, &v9);
  v3 = result;
  if ( result >= 0 )
  {
    if ( !(_DWORD)NumberOfBytes
      || (v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'ZwtE'),
          (*(_QWORD *)(a1 + 1160) = v4) != 0LL) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
      {
        *(_QWORD *)(a1 + 1144) = 0LL;
        *(_QWORD *)(a1 + 1240) = EtwpCompressionDpc;
        *(_DWORD *)(a1 + 1216) = 275;
        *(_QWORD *)(a1 + 1248) = a1;
        *(_QWORD *)(a1 + 1272) = 0LL;
        *(_QWORD *)(a1 + 1232) = 0LL;
        if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
        {
          InitializeSListHead((PSLIST_HEADER)(a1 + 1200));
        }
        else
        {
          *(_QWORD *)(a1 + 1184) = 0LL;
        }
        v5 = 0;
        if ( *(_DWORD *)(a1 + 1172) )
        {
          while ( 1 )
          {
            v6 = POOL_FLAG_PAGED;
            if ( *(_DWORD *)(a1 + 300) != 1 )
            {
              v6 = POOL_FLAG_NON_PAGED;
            }
            Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(v6, 0x48uLL, 'BwtE');
            if ( !Pool2 )
            {
              break;
            }
            *((_DWORD *)&Pool2[2].Next + 3) = 6;
            EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, Pool2);
            if ( (unsigned int)++v5 >= *(_DWORD *)(a1 + 1172) )
            {
              goto LABEL_14;
            }
          }
          v3 = -1073741801;
          ExFreePoolWithTag(*(PVOID *)(a1 + 1160), 0);
          EtwpFreePlaceholderList(a1);
        }
        else
        {
LABEL_14:
          _InterlockedExchange((volatile __int32 *)(a1 + 1168), 1);
        }
      }
      return v3;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
