/*
 * XREFs of PopEtGetProcessVersionInfo
 * Callers:
 *     PopEtGetProcessAppId
 * Callees:
 *     LdrResSearchResource
 *     PsGetProcessSectionBaseAddress
 */

__int64 __fastcall PopEtGetProcessVersionInfo(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  void *ProcessSectionBaseAddress; // rax
  _DWORD *v5; // rcx
  __int64 v7; // rcx
  unsigned __int64 ResourcePath[3]; // [rsp+48h] [rbp-20h] BYREF
  ULONG_PTR ResourceLength; // [rsp+70h] [rbp+8h] BYREF
  PVOID ResourceBuffer; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  *(_QWORD *)a2 = 0LL;
  if ( (*(_DWORD *)(a1 + 2172) & 1) != 0 )
  {
    v7 = PopEtGlobals;
    *(_DWORD *)a2 = *(_DWORD *)(PopEtGlobals + 1056);
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(v7 + 1060);
  }
  else
  {
    ProcessSectionBaseAddress = (void *)PsGetProcessSectionBaseAddress(a1);
    if ( ProcessSectionBaseAddress )
    {
      ResourcePath[0] = 16LL;
      ResourcePath[1] = 1LL;
      ResourcePath[2] = 0LL;
      ResourceLength = 0LL;
      ResourceBuffer = 0LL;
      v3 = LdrResSearchResource(
             ProcessSectionBaseAddress,
             ResourcePath,
             3u,
             0x30u,
             &ResourceBuffer,
             &ResourceLength,
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        if ( ResourceLength < 0x5C )
        {
          return (unsigned int)-1073741811;
        }
        v5 = ResourceBuffer;
        if ( *((_WORD *)ResourceBuffer + 2) || *((_WORD *)ResourceBuffer + 1) != 52 )
        {
          return (unsigned int)-1073741811;
        }
        else
        {
          *(_DWORD *)a2 = *((_DWORD *)ResourceBuffer + 13);
          *(_DWORD *)(a2 + 4) = v5[12];
        }
      }
    }
  }
  return (unsigned int)v3;
}
