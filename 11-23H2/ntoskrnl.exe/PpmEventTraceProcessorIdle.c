/*
 * XREFs of PpmEventTraceProcessorIdle
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventTraceProcessorIdle(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // eax
  ULONG v5; // ebp
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  unsigned int v8; // r8d
  struct _EVENT_DATA_DESCRIPTOR *v9; // rdx
  __int64 v10; // r9
  struct _EVENT_DATA_DESCRIPTOR *v11; // rcx
  const wchar_t *v12; // r10
  __int64 v13; // rcx
  int v14; // eax
  __int16 v15; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF
  int v17; // [rsp+68h] [rbp+20h] BYREF

  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN) )
  {
    v2 = *(_QWORD *)(a1 + 33600);
    if ( v2 )
    {
      v4 = *(_DWORD *)(v2 + 40);
      v16 = v4;
      v3 = *(_DWORD *)(v2 + 44);
    }
    else
    {
      v16 = 0;
      v3 = 0;
      v4 = 0;
    }
    v5 = 2 * v4 + 4;
    v17 = v3;
    Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 16 * v5 + 37 * v4, 'eMPP');
    UserData = Pool2;
    if ( Pool2 )
    {
      v8 = 0;
      v15 = *(unsigned __int8 *)(a1 + 208);
      Pool2->Reserved = 0;
      Pool2[1].Reserved = 0;
      Pool2[2].Reserved = 0;
      Pool2[3].Reserved = 0;
      v9 = &Pool2[v5];
      Pool2->Size = 2;
      Pool2[1].Size = 1;
      Pool2->Ptr = (ULONGLONG)&v15;
      Pool2[1].Ptr = a1 + 209;
      Pool2[2].Ptr = (ULONGLONG)&v17;
      Pool2[3].Ptr = (ULONGLONG)&v16;
      Pool2[2].Size = 4;
      for ( Pool2[3].Size = 4; v8 < v16; UserData[v13].Reserved = 0 )
      {
        v10 = 344LL * v8;
        v11 = &UserData[2 * v8 + 4];
        LODWORD(v9->Ptr) = *(_DWORD *)(v10 + v2 + 1392);
        HIDWORD(v9->Ptr) = *(_DWORD *)(v10 + v2 + 1396);
        LOBYTE(v9->Size) = *(_BYTE *)(v10 + v2 + 1448);
        *(ULONG *)((char *)&v9->Size + 1) = *(unsigned __int8 *)(v10 + v2 + 1449);
        *(ULONG *)((char *)&v9->Reserved + 1) = *(unsigned __int8 *)(v10 + v2 + 1450);
        *(_DWORD *)((char *)&v9[1].Ptr + 1) = *(unsigned __int8 *)(v10 + v2 + 1451);
        *(_DWORD *)((char *)&v9[1].Ptr + 5) = *(unsigned __int8 *)(v10 + v2 + 1452);
        *(ULONG *)((char *)&v9[1].Size + 1) = *(unsigned __int8 *)(v10 + v2 + 1453);
        *(ULONG *)((char *)&v9[1].Reserved + 1) = *(unsigned __int8 *)(v10 + v2 + 1454);
        *(_DWORD *)((char *)&v9[2].Ptr + 1) = *(unsigned __int8 *)(v10 + v2 + 1455);
        v11->Reserved = 0;
        v11->Ptr = (ULONGLONG)v9;
        v11->Size = 37;
        v12 = *(const wchar_t **)(v10 + v2 + 1384);
        v13 = 2 * v8 + 5;
        if ( v12 )
        {
          v14 = *(unsigned __int16 *)(v10 + v2 + 1378);
        }
        else
        {
          v14 = 28;
          v12 = L"<unspecified>";
        }
        UserData[2 * v8 + 5].Ptr = (ULONGLONG)v12;
        v9 = (struct _EVENT_DATA_DESCRIPTOR *)((char *)v9 + 37);
        UserData[2 * v8++ + 5].Size = v14;
      }
      EtwWrite(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN, 0LL, v5, UserData);
      ExFreePoolWithTag(UserData, 'eMPP');
    }
  }
}
