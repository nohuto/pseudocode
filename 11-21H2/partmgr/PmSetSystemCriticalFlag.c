/*
 * XREFs of PmSetSystemCriticalFlag @ 0x1C00231AC
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0008A4C (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002D8C (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmSetSystemCriticalFlag(__int64 a1)
{
  __int64 v2; // rdi
  int DriveLayout; // r10d
  int v4; // edx
  unsigned int *v5; // rdx
  unsigned int v6; // r9d
  unsigned int *v7; // rcx
  __int64 v8; // r8
  unsigned int *v10; // rdx
  unsigned int v11; // r9d
  __int64 v12; // r8
  unsigned int *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  if ( DriveLayout >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 912);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v10 = *(unsigned int **)(v2 + 184);
        v11 = 0;
        if ( *v10 )
        {
          do
          {
            v12 = 7LL * v11;
            v13 = v10;
            if ( (v10[v12 + 7] & 0x40) == 0 && v10[v12 + 1] == 1 )
            {
              v14 = *(_QWORD *)&v10[v12 + 3] - *(_QWORD *)(a1 + 920);
              if ( !v14 )
                v14 = *(_QWORD *)&v10[v12 + 5] - *(_QWORD *)(a1 + 928);
              if ( !v14 )
              {
                v15 = *(_QWORD *)(a1 + 8);
                *(_BYTE *)(a1 + 604) = 1;
                *(_DWORD *)(v15 + 48) |= v10[v12 + 7];
                v10[v12 + 7] |= 0x40u;
                v13 = *(unsigned int **)(v2 + 184);
              }
            }
            ++v11;
            v10 = v13;
          }
          while ( v11 < *v13 );
        }
      }
    }
    else
    {
      v5 = *(unsigned int **)(v2 + 184);
      v6 = 0;
      if ( *v5 )
      {
        do
        {
          v7 = v5;
          v8 = 7LL * v6;
          if ( (v5[v8 + 7] & 0x40) == 0 && !v5[v8 + 1] && v5[v8 + 3] == *(_DWORD *)(a1 + 920) )
          {
            v16 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(a1 + 604) = 1;
            *(_DWORD *)(v16 + 48) |= v5[v8 + 7];
            v5[v8 + 7] |= 0x40u;
            v7 = *(unsigned int **)(v2 + 184);
          }
          ++v6;
          v5 = v7;
        }
        while ( v6 < *v7 );
      }
    }
  }
  return (unsigned int)DriveLayout;
}
