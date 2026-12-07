/*
 * XREFs of GenSetTPerPropertiesParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenNamedValueListBegin
 *     GenNamedValueListEnd
 *     GenShortInteger
 *     GenTinyInteger
 */

__int64 __fastcall GenSetTPerPropertiesParams(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx

  result = GenNamedValueListBegin(a3, 0LL);
  if ( (int)result >= 0 )
  {
    v7 = *(unsigned int *)(a3 + 12);
    if ( (unsigned int)(v7 + 1) > *(_DWORD *)(a3 + 8) )
    {
      return 3221225507LL;
    }
    *(_BYTE *)(v7 + *(_QWORD *)a3) = -14;
    ++*(_DWORD *)(a3 + 12);
    result = GenDataBytes(a3, "MaxComPacketSize", 0x10u);
    if ( (int)result >= 0 )
    {
      v8 = *a4;
      result = v8 >= 0x40 ? GenShortInteger(a3, v8) : GenTinyInteger(a3, v8);
      if ( (int)result >= 0 )
      {
        v9 = *(unsigned int *)(a3 + 12);
        if ( (unsigned int)(v9 + 1) > *(_DWORD *)(a3 + 8) )
        {
          return 3221225507LL;
        }
        *(_BYTE *)(v9 + *(_QWORD *)a3) = -13;
        v10 = (unsigned int)++*(_DWORD *)(a3 + 12);
        if ( (unsigned int)(v10 + 1) > *(_DWORD *)(a3 + 8) )
        {
          return 3221225507LL;
        }
        *(_BYTE *)(v10 + *(_QWORD *)a3) = -14;
        ++*(_DWORD *)(a3 + 12);
        result = GenDataBytes(a3, "MaxResponseComPacketSize", 0x18u);
        if ( (int)result >= 0 )
        {
          v11 = *a4;
          result = v11 >= 0x40 ? GenShortInteger(a3, v11) : GenTinyInteger(a3, v11);
          if ( (int)result >= 0 )
          {
            v12 = *(unsigned int *)(a3 + 12);
            if ( (unsigned int)(v12 + 1) > *(_DWORD *)(a3 + 8) )
            {
              return 3221225507LL;
            }
            *(_BYTE *)(v12 + *(_QWORD *)a3) = -13;
            v13 = (unsigned int)++*(_DWORD *)(a3 + 12);
            if ( (unsigned int)(v13 + 1) > *(_DWORD *)(a3 + 8) )
            {
              return 3221225507LL;
            }
            *(_BYTE *)(v13 + *(_QWORD *)a3) = -14;
            ++*(_DWORD *)(a3 + 12);
            result = GenDataBytes(a3, "MaxPacketSize", 0xDu);
            if ( (int)result >= 0 )
            {
              v14 = *a4 - 20LL;
              result = v14 >= 0x40 ? GenShortInteger(a3, v14) : GenTinyInteger(a3, v14);
              if ( (int)result >= 0 )
              {
                v15 = *(unsigned int *)(a3 + 12);
                if ( (unsigned int)(v15 + 1) > *(_DWORD *)(a3 + 8) )
                {
                  return 3221225507LL;
                }
                *(_BYTE *)(v15 + *(_QWORD *)a3) = -13;
                v16 = (unsigned int)++*(_DWORD *)(a3 + 12);
                if ( (unsigned int)(v16 + 1) > *(_DWORD *)(a3 + 8) )
                {
                  return 3221225507LL;
                }
                *(_BYTE *)(v16 + *(_QWORD *)a3) = -14;
                ++*(_DWORD *)(a3 + 12);
                result = GenDataBytes(a3, "MaxIndTokenSize", 0xFu);
                if ( (int)result >= 0 )
                {
                  v17 = *a4 - 56LL;
                  result = v17 >= 0x40 ? GenShortInteger(a3, v17) : GenTinyInteger(a3, v17);
                  if ( (int)result >= 0 )
                  {
                    v18 = *(unsigned int *)(a3 + 12);
                    if ( (unsigned int)(v18 + 1) > *(_DWORD *)(a3 + 8) )
                    {
                      return 3221225507LL;
                    }
                    *(_BYTE *)(v18 + *(_QWORD *)a3) = -13;
                    ++*(_DWORD *)(a3 + 12);
                    return GenNamedValueListEnd(a3);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
