/*
 * XREFs of PciFpbPdoGetCurrentResourceList @ 0x1C006EB50
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C0021B18 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C0021B30 (PciFpbGetNextMemoryRange.c)
 *     PciAllocateCmResourceList @ 0x1C005D628 (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciFpbPdoGetCurrentResourceList(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3,
        PVOID *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  int v6; // r14d
  __int64 *v9; // r13
  unsigned int i; // ebx
  __int64 v11; // rcx
  unsigned int v12; // r11d
  _DWORD *CmResourceList; // rbx
  unsigned int v14; // r15d
  bool v16; // bp
  char v17; // si
  unsigned int j; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r12d
  _QWORD *v22; // rdi
  __int64 *v23; // r13
  __int64 *v24[11]; // [rsp+20h] [rbp-58h] BYREF
  NTSTATUS v26; // [rsp+88h] [rbp+10h]

  v6 = 0;
  v24[0] = 0LL;
  v9 = a1;
  for ( i = 0; i < 2; ++i )
  {
    PciFpbGetFirstMemoryRange((__int64 *)((char *)v9 + (i != 0 ? 184LL : 128LL)), v24);
    while ( v24[0] )
      PciFpbGetNextMemoryRange(v11, v24[0], v24, 0);
  }
  CmResourceList = *a4;
  v14 = 0;
  if ( *a4 )
    v14 = *a3;
  if ( !v12 )
  {
    *a5 = CmResourceList;
    *a6 = 0;
    return 0LL;
  }
  if ( v14 < v12 )
  {
    v14 = v12;
    CmResourceList = PciAllocateCmResourceList(*v9, v12);
    if ( !CmResourceList )
      return 3221225626LL;
    v17 = 1;
    v16 = *a4 != 0LL;
LABEL_16:
    for ( j = 0; j < CmResourceList[4]; CmResourceList[v20 + 9] = 0 )
    {
      v19 = j++;
      v20 = 5 * v19;
      *(_OWORD *)&CmResourceList[v20 + 5] = 0LL;
    }
    v21 = 0;
    while ( 2 )
    {
      v22 = (__int64 *)((char *)v9 + (v6 != 0 ? 0x38 : 0) + 128);
      PciFpbGetFirstMemoryRange(v22, v24);
      while ( 1 )
      {
        v23 = v24[0];
        if ( !v24[0] )
          break;
        v26 = RtlCmEncodeMemIoResource(
                (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&CmResourceList[5 * v21 + 5],
                3u,
                v24[0][4] - v24[0][3] + 1,
                v24[0][3]);
        if ( v26 < 0 && v17 )
        {
          ExFreePoolWithTag(CmResourceList, 0x42696350u);
          return (unsigned int)v26;
        }
        ++v21;
        PciFpbGetNextMemoryRange((__int64)v22, v23, v24, 0);
      }
      if ( (unsigned int)++v6 < 2 )
      {
        v9 = a1;
        continue;
      }
      break;
    }
    *a6 = v21;
    *a5 = CmResourceList;
    *a3 = v14;
    if ( v16 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  v16 = 0;
  v17 = 0;
  if ( CmResourceList )
    goto LABEL_16;
  return 3221225626LL;
}
