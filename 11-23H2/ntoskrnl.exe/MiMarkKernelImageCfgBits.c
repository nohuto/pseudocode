/*
 * XREFs of MiMarkKernelImageCfgBits
 * Callers:
 *     MiInitializeDriverImages
 *     MiProcessKernelCfgImage
 *     MiUnloadSystemImage
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAcquireKernelCfgLock
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiCompleteSecureDriverLoad
 *     MiReleaseKernelCfgLock
 *     MiSnapDriverRange
 *     RtlImageDirectoryEntryToData
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiMarkKernelImageCfgBits(unsigned __int64 a1, __int64 a2)
{
  int KernelCfgBitmapPageTables; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  ULONG Size; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v13[14]; // [rsp+58h] [rbp-29h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  Size = 0;
  if ( a2 )
  {
    MiAcquireKernelCfgLock();
    KernelCfgBitmapPageTables = MiAllocateKernelCfgBitmapPageTables(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 1LL);
    MiReleaseKernelCfgLock();
    if ( KernelCfgBitmapPageTables >= 0 )
    {
      KernelCfgBitmapPageTables = MiCompleteSecureDriverLoad(a1);
      if ( KernelCfgBitmapPageTables >= 0 )
      {
        v5 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &Size);
        v6 = v5;
        if ( v5 && Size >= 0xB0 && v5[21] )
        {
          v7 = 0;
          while ( 1 )
          {
            v7 = MiSnapDriverRange(a1, v7, 2, 0LL, &v11, &v12);
            if ( v11 )
            {
              v8 = v6[20];
              if ( v8 >= (__int64)(v11 << 25) >> 16 && v8 <= (__int64)((v12 << 25) | 0xFFF0000) >> 16 )
              {
                break;
              }
            }
            if ( !v7 )
            {
              return (unsigned int)KernelCfgBitmapPageTables;
            }
          }
          *(_DWORD *)(a1 + 104) |= 0x800u;
        }
        else
        {
          *(_DWORD *)(a1 + 104) |= 0x100u;
        }
      }
    }
  }
  else if ( (MiFlags & 0x4000) != 0 )
  {
    memset(v13, 0, 0x68uLL);
    v13[1] = *(_QWORD *)(a1 + 48);
    LOBYTE(v9) = 2;
    return (unsigned int)VslpEnterIumSecureMode(v9, 217LL, 0LL, v13);
  }
  else
  {
    return 0;
  }
  return (unsigned int)KernelCfgBitmapPageTables;
}
