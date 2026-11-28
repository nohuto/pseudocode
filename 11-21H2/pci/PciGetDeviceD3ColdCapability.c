/*
 * XREFs of PciGetDeviceD3ColdCapability @ 0x1C0048968
 * Callers:
 *     PciD3ColdPropertyUpdateWorker @ 0x1C00488E0 (PciD3ColdPropertyUpdateWorker.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0049B80 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetDeviceD3ColdCapability(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rax
  int v7; // edx
  bool i; // zf
  __int64 v9; // rcx
  int v10; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 48) == 1 && _bittest64((const signed __int64 *)(a1 + 1432), 0x32u) )
  {
    return 4;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1148);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            v6 = *(_QWORD *)(a1 + 144);
            v7 = 4;
            for ( i = v6 == 0; !i; i = v9 == 0 )
            {
              v9 = *(_QWORD *)(v6 + 104);
              if ( v9 && !*(_QWORD *)(v9 + 144) )
              {
                if ( *(int *)(v6 + 396) > 1 )
                  v7 = 12;
                break;
              }
              v6 = *(_QWORD *)(v6 + 104);
            }
            v10 = 1024;
            if ( *(_DWORD *)(a1 + 1360) != 2 )
              v10 = 512;
            return v10 | (unsigned int)v7;
          }
        }
        else
        {
          v1 = 1026;
          if ( *(_DWORD *)(a1 + 1360) != 1 )
            return 2;
        }
      }
      else
      {
        return 514;
      }
    }
    else
    {
      return 258;
    }
  }
  return v1;
}
