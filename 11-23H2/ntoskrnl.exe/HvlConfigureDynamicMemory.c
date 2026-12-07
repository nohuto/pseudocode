/*
 * XREFs of HvlConfigureDynamicMemory
 * Callers:
 *     KeConfigureDynamicMemory
 * Callees:
 *     HvlpAddRemovePhysicalMemory
 */

__int64 __fastcall HvlConfigureDynamicMemory(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // ebx
  unsigned __int64 v9; // r9
  char v10; // dl
  char v11; // cl
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( a1 > a2 )
  {
    return 3221225485LL;
  }
  v4 = a2 - a1;
  if ( v4 == -1LL )
  {
    return 3221225485LL;
  }
  if ( HvlHypervisorConnected && (HvlpFlags & 2) != 0 )
  {
    if ( !a3 )
    {
      v8 = HvlpAddRemovePhysicalMemory(1, 1, a1, v4 + 1, &v13);
      if ( v8 < 0 )
      {
        if ( v13 )
        {
          HvlpAddRemovePhysicalMemory(0, 0, a1, v13, &v13);
        }
      }
      else
      {
        byte_140D1C5F0 = 1;
      }
      return (unsigned int)v8;
    }
    v5 = a3 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 2;
        if ( v7 )
        {
          if ( v7 == 4 )
          {
            if ( byte_140D1C5F0 )
            {
              HvlpAddRemovePhysicalMemory(0, 0, a1, v4 + 1, &v13);
              byte_140D1C5F0 = 0;
            }
            return 0;
          }
          else
          {
            return (unsigned int)-1073741811;
          }
        }
        v9 = v4 + 1;
        v10 = 0;
      }
      else
      {
        v9 = v4 + 1;
        v10 = 1;
      }
      v11 = 0;
    }
    else
    {
      v9 = v4 + 1;
      v11 = 1;
      v10 = 0;
    }
    v8 = HvlpAddRemovePhysicalMemory(v11, v10, a1, v9, &v13);
    byte_140D1C5F0 = 0;
    return (unsigned int)v8;
  }
  return 0LL;
}
