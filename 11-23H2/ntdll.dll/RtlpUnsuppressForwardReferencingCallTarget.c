/*
 * XREFs of RtlpUnsuppressForwardReferencingCallTarget
 * Callers:
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpImageDirectoryEntryToDataEx
 *     RtlValidateUserCallTarget
 *     ZwQueryVirtualMemory
 */

NTSTATUS __fastcall RtlpUnsuppressForwardReferencingCallTarget(PVOID Address)
{
  char *v2; // r14
  NTSTATUS VirtualMemory; // ebx
  _DWORD *Config; // rax
  NTSTATUS v5; // eax
  __int64 v6; // rsi
  _DWORD *i; // rsi
  PVOID *j; // rdi
  int v9; // eax
  NTSTATUS result; // eax
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-50h] BYREF
  char v12; // [rsp+40h] [rbp-40h]
  _BYTE MemoryInformation[24]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+70h] [rbp-10h]
  ULONG Flags; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+58h] BYREF

  v2 = 0LL;
  do
  {
    VirtualMemory = ZwQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      v2,
                      MemoryBasicInformation,
                      MemoryInformation,
                      0x30uLL,
                      0LL);
    if ( VirtualMemory < 0 )
    {
      break;
    }
    if ( v15 == 0x1000000 )
    {
      VirtualMemory = ZwQueryVirtualMemory(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        v2,
                        MemoryImageInformation,
                        BaseOfImage,
                        0x18uLL,
                        0LL);
      if ( VirtualMemory >= 0 )
      {
        if ( BaseOfImage[0] )
        {
          if ( (v12 & 2) == 0 && (v12 & 1) == 0 )
          {
            Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage[0]);
            if ( !Config || *Config < 0x94u || (Config[36] & 0x4000) == 0 )
            {
              v5 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseOfImage[0], 1, 1u, &v17, &v18);
              v6 = v18;
              if ( v5 < 0 )
              {
                v6 = 0LL;
              }
              v18 = v6;
              if ( v6 )
              {
                for ( i = (_DWORD *)(v6 + 12); *i; i += 5 )
                {
                  for ( j = (PVOID *)((char *)BaseOfImage[0] + (unsigned int)i[1]); *j; ++j )
                  {
                    if ( *j == Address )
                    {
                      RtlValidateUserCallTarget(Address, &Flags);
                      if ( v9 != 1 && (Flags & 0x10) != 0 )
                      {
                        result = RtlpGuardGrantSuppressedCallAccess((__int64)Address, 4u);
                        VirtualMemory = result;
                        if ( result >= 0 )
                        {
                          return result;
                        }
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v2 += v14;
  }
  while ( VirtualMemory >= 0 );
  return VirtualMemory;
}
