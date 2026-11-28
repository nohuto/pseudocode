/*
 * XREFs of NtfsQueryEaInfo @ 0x1C015FF10
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsQueryEaInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // edx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(a2 + 176);
  *a3 = 0;
  *a4 -= 4;
  v7 = 0;
  if ( (*(_DWORD *)(v6 + 176) & 0x400) != 0 )
  {
    *a3 = 0;
    if ( (*(_DWORD *)(v6 + 176) & 0x40000) != 0 )
    {
      memset(v13, 0, 0x58uLL);
      if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v13) )
      {
        v11 = *(unsigned __int16 *)(v13[0] + 20LL);
        v10 = *(unsigned int *)(v11 + v13[0] + 4);
        if ( (_DWORD)v10 )
        {
          v12 = *(unsigned __int16 *)(v11 + v13[0]);
          if ( (unsigned int)v10 < v12 || (unsigned int)v10 > v12 + 0xFFFF )
            *a3 = v12 + 4;
          else
            *a3 = v10;
        }
      }
      NtfsCleanupAttributeContext(v10, v13);
    }
  }
  else
  {
    v8 = *(unsigned __int16 *)(v6 + 180);
    if ( (_WORD)v8 )
    {
      v9 = 4;
      if ( *(_WORD *)(v6 + 182) > 4u )
        v9 = *(unsigned __int16 *)(v6 + 182);
      v7 = v9 + v8;
    }
    *a3 = v7;
  }
}
