/*
 * XREFs of CmpDoReDoRecord
 * Callers:
 *     CmpRmReDoPhase
 * Callees:
 *     CmpDoReDoCreateKey
 *     CmpDoReDoDeleteValue
 *     CmpDoReDoRenameKey
 *     CmpDoReDoSetEntireSecurityDescriptor
 *     CmpDoReDoSetKeyUserFlags
 *     CmpDoReDoSetLastWriteTime
 *     CmpDoReDoSetSecurityDescriptor
 *     CmpDoReDoSetValueExisting
 *     CmpDoReOpenTransKey
 *     ZwClose
 *     ZwDeleteKey
 */

__int64 __fastcall CmpDoReDoRecord(__int64 a1, __m128i *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  HANDLE KeyHandle; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (a2->m128i_i32[2] & 0x1C) == 0 )
  {
    v3 = a2->m128i_u32[3];
    if ( v3 > 6 )
    {
      v10 = v3 - 7;
      if ( !v10 )
      {
        return (unsigned int)CmpDoReDoSetLastWriteTime(a1, a2);
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        return (unsigned int)CmpDoReDoSetSecurityDescriptor(a1, (__int64)a2);
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        return (unsigned int)CmpDoReDoRenameKey(a1, (__int64)a2);
      }
      if ( v12 == 1 )
      {
        return (unsigned int)CmpDoReDoSetEntireSecurityDescriptor(a1, (__int64)a2);
      }
    }
    else
    {
      if ( v3 == 6 )
      {
        return (unsigned int)CmpDoReDoSetKeyUserFlags(a1, a2);
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        return (unsigned int)CmpDoReDoCreateKey(a1, (__int64)a2);
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        KeyHandle = 0LL;
        v9 = CmpDoReOpenTransKey(a1, a2 + 2, 0x10000, &KeyHandle);
        if ( v9 >= 0 )
        {
          v9 = ZwDeleteKey(KeyHandle);
          ZwClose(KeyHandle);
        }
        return (unsigned int)v9;
      }
      v6 = v5 - 1;
      if ( !v6 || (v7 = v6 - 1) == 0 )
      {
        return (unsigned int)CmpDoReDoSetValueExisting(a1, (__int64)a2);
      }
      if ( v7 == 1 )
      {
        return (unsigned int)CmpDoReDoDeleteValue(a1, (__int64)a2);
      }
    }
    return v2;
  }
  return 0LL;
}
