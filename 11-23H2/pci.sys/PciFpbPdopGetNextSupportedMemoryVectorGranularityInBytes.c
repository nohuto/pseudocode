/*
 * XREFs of PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes
 * Callers:
 *     PciFpbPdopGetBestMemoryVectorGranularity
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes(
        char a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  unsigned __int64 result; // rax
  int v5; // r9d
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  unsigned __int64 v9; // rcx
  bool v10; // cc
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d

  v3 = *(_DWORD *)(a3 + 20);
  if ( a1 )
  {
    result = 0x100000LL;
    v5 = HIWORD(v3) & 7;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
            {
              return 0LL;
            }
            v9 = 0x100000LL;
          }
          else
          {
            v9 = 0x200000LL;
          }
        }
        else
        {
          v9 = 0x400000LL;
        }
      }
      else
      {
        v9 = 0x800000LL;
      }
    }
    else
    {
      v9 = 0x1000000LL;
    }
    if ( a2 <= 0x100000 )
    {
LABEL_21:
      v10 = result <= v9;
      goto LABEL_35;
    }
    if ( a2 <= 0x200000 )
    {
      result = 0x200000LL;
      goto LABEL_21;
    }
    if ( a2 <= 0x400000 )
    {
      result = 0x400000LL;
      goto LABEL_21;
    }
    if ( a2 <= 0x800000 )
    {
      result = 0x800000LL;
      goto LABEL_21;
    }
    if ( a2 <= 0x1000000 )
    {
      result = 0x1000000LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v11 = HIBYTE(v3) & 7;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( (unsigned int)(v14 - 1) > 1 )
          {
            return 0LL;
          }
        }
      }
    }
  }
  result = 0x10000000LL;
  if ( a2 > 0x10000000 )
  {
    result = 0x20000000LL;
    if ( a2 > 0x20000000 )
    {
      result = 0x40000000LL;
      if ( a2 > 0x40000000 )
      {
        result = 0x80000000LL;
        if ( a2 > 0x80000000 )
        {
          result = 0x100000000LL;
          if ( a2 > 0x100000000LL )
          {
            result = 0x200000000LL;
            if ( a2 > 0x200000000LL )
            {
              result = 0x400000000LL;
              if ( a2 > 0x400000000LL )
              {
                result = 0x800000000LL;
                v10 = a2 <= 0x800000000LL;
LABEL_35:
                if ( v10 )
                {
                  return result;
                }
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
