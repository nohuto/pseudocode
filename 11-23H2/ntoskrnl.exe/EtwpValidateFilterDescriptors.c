/*
 * XREFs of EtwpValidateFilterDescriptors
 * Callers:
 *     EtwpValidateEnableNotification
 * Callees:
 *     EtwpAllocateFilter
 */

__int64 __fastcall EtwpValidateFilterDescriptors(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v5; // edi
  int v6; // ebp
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // r8
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 116);
  if ( v2 > 0xD )
  {
    return 3221225485LL;
  }
  v5 = 16 * v2 + 120;
  if ( v5 > *(_DWORD *)(a1 + 4) )
  {
    return 3221225485LL;
  }
  v6 = 0;
  v7 = 0;
  if ( v2 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 16LL * v7 + 120);
      if ( v8 < v5 )
      {
        break;
      }
      v9 = *(_DWORD *)(a1 + 80);
      if ( (v9 & 0x20) != 0 )
      {
        v13 = *(_DWORD *)(a1 + 16LL * v7 + 132);
        if ( v13 == -2147479552
          || v13 == -2147483136
          || v13 == -2147482624
          || v13 == -2147475456
          || v13 == -2147483392
          || v13 == 0x80000000
          || v13 == -2147483646 )
        {
          break;
        }
      }
      v10 = *(_DWORD *)(a1 + 16LL * v7 + 132);
      if ( (v9 & 0x400) != 0 )
      {
        if ( ((v10 + 0x80000000) & 0xFFFFFEFD) == 0 && v10 != -2147483390 )
        {
          return 3221225485LL;
        }
      }
      else if ( v10 == -2147450880 )
      {
        return 3221225485LL;
      }
      v11 = *(unsigned int *)(a1 + 16LL * v7 + 128);
      if ( v8 + v11 < v8 || v8 + v11 > *(unsigned int *)(a1 + 4) )
      {
        return 3221225485LL;
      }
      v6 += v11;
      result = EtwpAllocateFilter(v10, &v14, a2, (_QWORD *)(a1 + 40), v8 + a1, __SPAIR64__(v10, v11));
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( ++v7 >= *(_DWORD *)(a1 + 116) )
      {
        return *(_DWORD *)(a1 + 4) != v5 + v6 ? 0xC000000D : 0;
      }
    }
    return 3221225485LL;
  }
  return *(_DWORD *)(a1 + 4) != v5 + v6 ? 0xC000000D : 0;
}
