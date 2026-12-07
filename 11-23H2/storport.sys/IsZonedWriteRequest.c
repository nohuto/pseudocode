/*
 * XREFs of IsZonedWriteRequest
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidUnitCompleteRequest
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RaUnitAsyncError
 * Callees:
 *     GetZoneIndexFromUnitAndLba
 *     IsWriteRequest
 *     PortSrbGetLbaFromCdb
 */

char __fastcall IsZonedWriteRequest(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // r9
  __int64 v7; // r9
  char v8; // r14
  char *v10; // r10
  char v11; // si
  unsigned int v12; // ebp
  __int64 i; // r11
  __int64 v14; // rcx
  char *v15; // rbx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  char v20; // si
  unsigned int v21; // ebp
  __int64 j; // rbx
  __int64 v23; // rcx
  unsigned __int64 v24; // r11
  __int64 v25; // r8
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // r9
  unsigned __int8 *v30; // r10
  int v31; // r11d
  int v32; // eax
  ULONG_PTR LbaFromCdb; // rax

  if ( a3 )
  {
    a2 = *(_QWORD *)(a3 + 160);
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( !a1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 128) & 2) == 0 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v6 != 15 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(v6 + 8);
  v8 = *(_BYTE *)(v7 + 2);
  if ( v8 == 40 ? *(_DWORD *)(v7 + 20) : *(unsigned __int8 *)(v7 + 2) )
  {
    return 0;
  }
  if ( v8 == 40 )
  {
    v10 = 0LL;
    v11 = 0;
    if ( !*(_DWORD *)(v7 + 20) )
    {
      v12 = *(_DWORD *)(v7 + 56);
      for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
      {
        v14 = *(unsigned int *)(v7 + 4 * i + 120);
        v15 = v10;
        if ( (unsigned int)v14 >= 0x80 )
        {
          v16 = *(unsigned int *)(v7 + 16);
          if ( (unsigned int)v14 < (unsigned int)v16 )
          {
            v17 = (unsigned int)v14;
            v18 = *(_DWORD *)(v14 + v7) - 64;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                if ( v19 == 1 && v17 + 40 <= v16 )
                {
                  v10 = (char *)(v17 + v7 + 32);
                  if ( !*(_DWORD *)(v17 + v7 + 12) )
                  {
                    v10 = v15;
                  }
                  break;
                }
              }
              else if ( v17 + 56 <= v16 )
              {
                v11 = 1;
                if ( !*(_BYTE *)(v17 + v7 + 10) )
                {
                  break;
                }
                v10 = (char *)(v17 + v7 + 24);
              }
            }
            else if ( v17 + 40 <= v16 )
            {
              if ( *(_BYTE *)(v17 + v7 + 10) )
              {
                v10 = (char *)(v17 + v7 + 24);
              }
              break;
            }
            if ( v11 )
            {
              break;
            }
          }
        }
      }
    }
    v20 = 0;
    if ( !*(_DWORD *)(v7 + 20) )
    {
      v21 = *(_DWORD *)(v7 + 56);
      for ( j = 0LL; (unsigned int)j < v21; j = (unsigned int)(j + 1) )
      {
        v23 = *(unsigned int *)(v7 + 4 * j + 120);
        if ( (unsigned int)v23 >= 0x80 )
        {
          v24 = *(unsigned int *)(v7 + 16);
          if ( (unsigned int)v23 < (unsigned int)v24 )
          {
            v25 = (unsigned int)v23;
            v26 = *(_DWORD *)(v23 + v7) - 64;
            if ( v26 )
            {
              v27 = v26 - 1;
              if ( v27 )
              {
                if ( v27 == 1 && v25 + 40 <= v24 )
                {
                  break;
                }
              }
              else if ( v25 + 56 <= v24 )
              {
                v20 = 1;
              }
            }
            else if ( v25 + 40 <= v24 )
            {
              break;
            }
            if ( v20 )
            {
              break;
            }
          }
        }
      }
    }
  }
  else
  {
    v10 = (char *)(v7 + 72);
  }
  if ( !v10 || !(unsigned int)IsWriteRequest(0, *v10) || *(_DWORD *)(a1 + 868) == (_DWORD)v28 )
  {
    return 0;
  }
  v32 = v8 == 40 ? *(_DWORD *)(v29 + 24) : *(_DWORD *)(v29 + 12);
  if ( (v32 & 0x1000) == 0 || *(_QWORD *)(a1 + 3352) == v28 )
  {
    return 0;
  }
  if ( a4 )
  {
    LbaFromCdb = PortSrbGetLbaFromCdb(v30, v31);
    *a4 = GetZoneIndexFromUnitAndLba(a1, LbaFromCdb);
  }
  return 1;
}
