/*
 * XREFs of WmipDereferenceEvent
 * Callers:
 *     WmipProcessEvent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memmove
 *     memset
 *     WmipAlign
 *     WmipReferenceEntry
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

char *__fastcall WmipDereferenceEvent(__int64 a1)
{
  int v1; // ebp
  char *v2; // rdi
  unsigned int v4; // r12d
  ULONG_PTR i; // rbx
  bool v6; // zf
  int v7; // r13d
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  unsigned int v12; // eax
  char *Pool2; // rax
  char *v14; // rcx
  int v15; // ecx
  int v17; // [rsp+30h] [rbp-68h]
  __int128 v18[6]; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+8h] BYREF
  size_t Size; // [rsp+A8h] [rbp+10h]
  int v21; // [rsp+B0h] [rbp+18h]
  int v22; // [rsp+B8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 4);
  v2 = 0LL;
  v4 = 0;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)WmipDSHeadPtr; ; i = *(_QWORD *)i )
  {
    if ( i == WmipDSHeadPtr )
    {
      i = 0LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(i + 56) == v1 )
    {
      break;
    }
  }
  WmipReferenceEntry(i);
LABEL_6:
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( i )
  {
    v6 = (*(_DWORD *)(a1 + 44) & 0x80) == 0;
    v7 = *(_DWORD *)(a1 + 44) & 0x80;
    v19 = 64;
    v22 = v7;
    if ( v6 )
    {
      v8 = *(unsigned __int16 *)(a1 + 68) + 2;
      if ( !WmipAlign(2, (int *)&v19) || (v9 = v19, v8 > ~v19) )
      {
LABEL_28:
        WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)i);
        return v2;
      }
      v19 += v8;
    }
    else
    {
      v8 = 0;
      v9 = 0;
    }
    if ( WmipAlign(8, (int *)&v19) )
    {
      v10 = *(_DWORD *)(a1 + 64);
      if ( v10 <= ~v19 )
      {
        v21 = 0;
        v11 = v19 + v10;
        v12 = v19 + v10;
        LODWORD(Size) = v19 + v10;
        while ( 1 )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'pimW');
          v2 = Pool2;
          if ( !Pool2 )
          {
            break;
          }
          memset(Pool2, 0, (unsigned int)Size);
          *(_DWORD *)v2 = v11;
          *((_DWORD *)v2 + 1) = *(_DWORD *)(a1 + 4);
          *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 48);
          *((_DWORD *)v2 + 2) = *(_DWORD *)(a1 + 8);
          v6 = v22 == 0;
          *((_DWORD *)v2 + 11) = v7 | 2;
          *((_DWORD *)v2 + 14) = v19;
          if ( v6 )
          {
            v8 -= 2;
            *((_DWORD *)v2 + 12) = v9;
            v14 = &v2[v9];
            *(_WORD *)v14 = v8;
            memmove(v14 + 2, (const void *)(a1 + 70), v8);
          }
          else
          {
            *((_DWORD *)v2 + 13) = *(_DWORD *)(a1 + 68);
          }
          v17 = WmipSendWmiIrp(1u, *(_DWORD *)(i + 56), (UNICODE_STRING *)(v2 + 24), v11, (__int64)v2, v18);
          if ( v17 >= 0 )
          {
            v15 = *((_DWORD *)v2 + 11);
            if ( (v15 & 0x20) == 0 )
            {
              *((_DWORD *)v2 + 11) = v15 | *(_DWORD *)(a1 + 44) & 0xFF000008 | 8;
              goto LABEL_28;
            }
            v4 = *((_DWORD *)v2 + 12);
          }
          LODWORD(Size) = v4;
          ExFreePoolWithTag(v2, 0);
          v2 = 0LL;
          if ( v17 < 0 )
          {
            goto LABEL_28;
          }
          if ( v4 <= v11 )
          {
            goto LABEL_28;
          }
          v11 = v4;
          v12 = v4;
          if ( (unsigned int)++v21 >= 2 )
          {
            goto LABEL_28;
          }
          v7 = v22;
        }
      }
    }
    goto LABEL_28;
  }
  return v2;
}
