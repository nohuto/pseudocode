/*
 * XREFs of PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0021760
 * Callers:
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0020B20 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdopProgramMemory @ 0x1C00211E0 (PciFpbPdopProgramMemory.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C0021508 (PciFpbPdopWriteDescriptor.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C0056B00 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciFpbArbMempFreeAvailableRange @ 0x1C006E1D0 (PciFpbArbMempFreeAvailableRange.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C006F10C (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbVectorSpaceGranularityEncodingToNumericAlignment(int a1, unsigned int a2, int *a3)
{
  int v3; // ecx
  int v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // ecx
  __int64 result; // rax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  __int64 v17; // rcx
  int v18; // eax

  v3 = a1 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 0LL;
      if ( a2 <= 5 )
      {
        if ( a2 == 5 )
        {
          v8 = 33;
          result = 0x200000000LL;
        }
        else if ( a2 )
        {
          v5 = a2 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                if ( v7 == 1 )
                {
                  v8 = 32;
                  result = 0x100000000LL;
                  goto LABEL_22;
                }
                return 0LL;
              }
              v8 = 31;
              result = 0x80000000LL;
            }
            else
            {
              v8 = 30;
              result = 0x40000000LL;
            }
          }
          else
          {
            v8 = 29;
            result = 0x20000000LL;
          }
        }
        else
        {
          v8 = 28;
          result = 0x10000000LL;
        }
LABEL_22:
        if ( a3 )
          *a3 = v8;
        return result;
      }
      v10 = a2 - 6;
      if ( !v10 )
      {
        v8 = 34;
        result = 0x400000000LL;
        goto LABEL_22;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v8 = 35;
        result = 0x800000000LL;
        goto LABEL_22;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v8 = 0;
        result = 1LL;
        goto LABEL_22;
      }
      if ( v12 != 1 )
        return 0LL;
    }
    else if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 != 4 )
                return 0LL;
              result = 1LL;
              v8 = 0;
            }
            else
            {
              result = 0x1000000LL;
              v8 = 24;
            }
          }
          else
          {
            result = 0x800000LL;
            v8 = 23;
          }
        }
        else
        {
          result = 0x400000LL;
          v8 = 22;
        }
      }
      else
      {
        result = 0x200000LL;
        v8 = 21;
      }
      goto LABEL_22;
    }
    v8 = 20;
    result = 0x100000LL;
    goto LABEL_22;
  }
  if ( a2 )
  {
    if ( a2 == 3 )
    {
      v17 = 64LL;
      v18 = 6;
    }
    else
    {
      if ( a2 != 5 )
        return 0LL;
      v17 = 256LL;
      v18 = 8;
    }
  }
  else
  {
    v17 = 8LL;
    v18 = 3;
  }
  if ( a3 )
    *a3 = v18;
  return v17;
}
