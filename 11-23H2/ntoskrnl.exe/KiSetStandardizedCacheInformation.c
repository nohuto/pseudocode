/*
 * XREFs of KiSetStandardizedCacheInformation
 * Callers:
 *     KiSetCacheInformationAmd
 *     KiSetCacheInformationIntel
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall KiSetStandardizedCacheInformation(struct _KPRCB *a1, unsigned int a2)
{
  unsigned int v2; // ebp
  _CACHE_DESCRIPTOR *Cache; // r9
  __int64 result; // rax
  int v11; // r10d
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  char v16; // cl
  unsigned __int64 v17; // r15
  __int64 Group; // rbx
  _KAFFINITY_EX *v19; // rdx
  unsigned __int64 GroupSetMember; // r10
  __int64 v21; // rdi
  unsigned int v22; // ecx
  int v23; // r10d
  unsigned int v24; // esi
  __int64 v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rbx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r14

  v2 = 0;
  Cache = a1->Cache;
  do
  {
    _RAX = a2;
    __asm { cpuid }
    v11 = _RCX;
    v12 = (int)((_DWORD)result << 27) >> 27;
    if ( !v12 )
    {
      break;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 2 )
          {
            goto LABEL_16;
          }
          Cache->Type = CacheTrace;
        }
        else
        {
          Cache->Type = CacheUnified;
        }
      }
      else
      {
        Cache->Type = CacheInstruction;
      }
    }
    else
    {
      Cache->Type = CacheData;
    }
    if ( (result & 0x200) != 0 )
    {
      v16 = -1;
    }
    else
    {
      v16 = ((unsigned int)_RBX >> 22) + 1;
    }
    Cache->Associativity = v16;
    Cache->Level = ((unsigned int)result >> 5) & 7;
    Cache->LineSize = (_RBX & 0xFFF) + 1;
    v17 = 264LL * v2;
    Cache->Size = (v11 + 1)
                * (((unsigned int)_RBX >> 22) + 1)
                * ((_RBX & 0xFFF) + 1)
                * ((((unsigned int)_RBX >> 12) & 0x3FF) + 1);
    Group = a1->Group;
    v19 = &a1->CacheProcessorSet[v17 / 0x108];
    GroupSetMember = a1->GroupSetMember;
    if ( v19->Count > (unsigned __int16)Group )
    {
      goto LABEL_10;
    }
    if ( v19->Size > (unsigned __int16)Group )
    {
      v19->Count = Group + 1;
LABEL_10:
      v19->Bitmap[Group] |= GroupSetMember;
    }
    result = ((unsigned int)result >> 14) & 0xFFF;
    if ( (_DWORD)result )
    {
      v21 = 0LL;
      _BitScanReverse(&v22, 2 * result + 1);
      result = (unsigned int)KeNumberProcessors_0;
      v23 = ~((unsigned __int8)(1 << v22) - 1);
      v24 = v23 & a1->InitialApicId;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        do
        {
          v25 = KiProcessorBlock[v21];
          if ( (v23 & *(_DWORD *)(v25 + 212)) != v24 )
          {
            goto LABEL_14;
          }
          v26 = *(unsigned __int8 *)(v25 + 208);
          v27 = *(_QWORD *)(v25 + 200);
          if ( v19->Count <= (unsigned __int16)v26 )
          {
            if ( v19->Size <= (unsigned __int16)v26 )
            {
              goto LABEL_20;
            }
            v19->Count = v26 + 1;
          }
          v19->Bitmap[v26] |= v27;
LABEL_20:
          v28 = a1->Group;
          v29 = v17 + v25;
          v30 = a1->GroupSetMember;
          if ( *(_WORD *)(v17 + v25 + 40632) <= (unsigned __int16)v28 )
          {
            if ( *(_WORD *)(v29 + 40634) <= (unsigned __int16)v28 )
            {
              goto LABEL_14;
            }
            *(_WORD *)(v29 + 40632) = v28 + 1;
          }
          *(_QWORD *)(v29 + 8 * v28 + 40640) |= v30;
LABEL_14:
          result = (unsigned int)KeNumberProcessors_0;
          v21 = (unsigned int)(v21 + 1);
        }
        while ( (unsigned int)v21 < (unsigned int)KeNumberProcessors_0 );
      }
    }
    ++Cache;
    ++a1->CacheCount;
LABEL_16:
    ++v2;
  }
  while ( a1->CacheCount < 5 );
  return result;
}
