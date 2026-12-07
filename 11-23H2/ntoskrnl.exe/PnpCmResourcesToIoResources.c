/*
 * XREFs of PnpCmResourcesToIoResources
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     IopQueryDeviceResources
 *     IoReportResourceUsageInternal
 *     PnpFilterResourceRequirementsList
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRestoreResourcesInternal
 * Callees:
 *     ExAllocatePool2
 *     RtlCmDecodeMemIoResource
 */

_DWORD *__fastcall PnpCmResourcesToIoResources(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r9d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v4; // r14
  ULONG LowPart; // r12d
  int v8; // ebx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // ebx
  char *Pool2; // rax
  _DWORD *v16; // rsi
  int v17; // ebp
  int v18; // ecx
  char *v19; // rbx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v20; // rdi
  ULONG v21; // r15d
  LONG HighPart; // eax
  _DWORD *result; // rax
  ULONGLONG v24; // rax
  ULONGLONG v25; // rcx
  KAFFINITY Affinity; // rax
  int v27; // eax
  int MessageCount; // eax
  ULONGLONG Start; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 1);
  LowPart = 0;
  v8 = 0;
  v9 = a2 + 1;
  if ( !*a2 )
  {
    return 0LL;
  }
  v10 = v3;
  do
  {
    v11 = v9[3];
    v9 += 4;
    v8 += v11;
    if ( v11 )
    {
      v12 = v11;
      do
      {
        v13 = 0LL;
        if ( *(_BYTE *)v9 == 5 )
        {
          v13 = (unsigned int)v9[1];
          --v8;
        }
        v9 = (_DWORD *)((char *)v9 + v13 + 20);
        --v12;
      }
      while ( v12 );
    }
    --v10;
  }
  while ( v10 );
  if ( !v8 )
  {
    return 0LL;
  }
  v14 = v3 + v8;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 32LL * v14 + 72, 'uspP');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v17 = 0;
  *((_DWORD *)Pool2 + 1) = *(_DWORD *)&v4->Type;
  v18 = a2[2];
  *((_DWORD *)Pool2 + 9) = v14;
  v19 = Pool2 + 72;
  *((_DWORD *)Pool2 + 2) = v18;
  *(_QWORD *)(Pool2 + 12) = 0LL;
  *(_QWORD *)(Pool2 + 20) = 0LL;
  *((_DWORD *)Pool2 + 7) = 1;
  *((_DWORD *)Pool2 + 8) = 65537;
  *((_WORD *)Pool2 + 20) = -32767;
  *(_DWORD *)(Pool2 + 42) = 3;
  *((_WORD *)Pool2 + 23) = 0;
  *((_DWORD *)Pool2 + 12) = a3;
  if ( *a2 )
  {
    while ( 1 )
    {
      if ( v17 )
      {
        *(_DWORD *)(v19 + 2) = 0;
        *(_WORD *)v19 = -4095;
        *((_WORD *)v19 + 3) = 0;
        v27 = *(_DWORD *)&v4->Type;
        if ( *(_DWORD *)&v4->Type == -1 )
        {
          v27 = 1;
        }
        *((_DWORD *)v19 + 2) = v27;
        *(_QWORD *)(v19 + 12) = v4->u.Generic.Start.LowPart;
        v19 += 32;
      }
      v20 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v4->u.Memory48 + 1);
      v21 = 0;
      if ( v4->u.Generic.Length )
      {
        break;
      }
LABEL_21:
      v4 = v20;
      if ( (unsigned int)++v17 >= *a2 )
      {
        goto LABEL_22;
      }
    }
    while ( 1 )
    {
      *v19 = 1;
      v19[1] = v20->Type;
      v19[2] = v20->ShareDisposition;
      *((_WORD *)v19 + 2) = v20->Flags;
      v19[3] = 0;
      *((_WORD *)v19 + 3) = 0;
      switch ( v20->Type )
      {
        case 1u:
          goto LABEL_24;
        case 2u:
          if ( (v20->Flags & 2) != 0 )
          {
            *((_DWORD *)v19 + 3) = -2;
            MessageCount = v20->u.MessageInterrupt.Raw.MessageCount;
            *((_DWORD *)v19 + 5) = 0;
            *((_DWORD *)v19 + 2) = ~MessageCount;
            *((_WORD *)v19 + 8) = 4;
            *((_WORD *)v19 + 9) = v20->u.MessageInterrupt.Raw.Reserved;
            Affinity = v20->u.Interrupt.Affinity;
            goto LABEL_25;
          }
          HighPart = v20->u.Generic.Start.HighPart;
          *((_DWORD *)v19 + 3) = HighPart;
          break;
        case 3u:
          goto LABEL_24;
        case 4u:
          if ( SLOBYTE(v20->Flags) >= 0 )
          {
            *((_DWORD *)v19 + 2) = v20->u.Generic.Start.LowPart;
            *((_DWORD *)v19 + 3) = v20->u.Generic.Start.LowPart;
          }
          else
          {
            *((_DWORD *)v19 + 2) = v20->u.Generic.Start.HighPart;
            *((_DWORD *)v19 + 3) = v20->u.Generic.Start.HighPart;
            *((_DWORD *)v19 + 4) = v20->u.Generic.Start.LowPart;
            *((_DWORD *)v19 + 5) = v20->u.DmaV3.TransferWidth;
          }
          goto LABEL_19;
        case 5u:
          LowPart = v20->u.Generic.Start.LowPart;
          goto LABEL_20;
        case 6u:
          *((_DWORD *)v19 + 3) = v20->u.Generic.Start.LowPart;
          *((_DWORD *)v19 + 4) = v20->u.Generic.Start.LowPart - 1 + v20->u.Generic.Start.HighPart;
          HighPart = v20->u.Generic.Start.HighPart;
          break;
        case 7u:
LABEL_24:
          Start = 0LL;
          v24 = RtlCmDecodeMemIoResource(v20, &Start);
          *((_DWORD *)v19 + 2) = v20->u.Generic.Length;
          v25 = Start;
          *((_QWORD *)v19 + 2) = Start;
          Affinity = v25 + v24 - 1;
          *((_DWORD *)v19 + 3) = 1;
LABEL_25:
          *((_QWORD *)v19 + 3) = Affinity;
          goto LABEL_19;
        default:
          *((_DWORD *)v19 + 2) = v20->u.Generic.Start.LowPart;
          *((_DWORD *)v19 + 3) = v20->u.Generic.Start.HighPart;
          *((_DWORD *)v19 + 4) = v20->u.Generic.Length;
          goto LABEL_19;
      }
      *((_DWORD *)v19 + 2) = HighPart;
LABEL_19:
      v19 += 32;
LABEL_20:
      v20 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v20 + LowPart + 20);
      ++v21;
      LowPart = 0;
      if ( v21 >= v4->u.Generic.Length )
      {
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  result = v16;
  *v16 = (_DWORD)v19 - (_DWORD)v16;
  return result;
}
