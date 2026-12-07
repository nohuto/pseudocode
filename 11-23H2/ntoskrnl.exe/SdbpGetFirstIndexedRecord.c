/*
 * XREFs of SdbpGetFirstIndexedRecord
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpBinarySearchFirst
 *     SdbpBinarySearchUnique
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpGetFirstIndexedRecord(__int64 a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4)
{
  unsigned int v8; // r14d
  __int64 MappedTagData; // rax
  unsigned int v10; // ebx
  __int64 v11; // rbp
  int *v12; // r9
  int v13; // eax
  _DWORD *v14; // r9
  int v16; // edx
  const char *v17; // r9
  __int64 v18; // r8

  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v17 = "The tag 0x%lx is not an index tag";
    v18 = 430LL;
LABEL_15:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetFirstIndexedRecord", v18, (__int64)v17, a2);
    return 0LL;
  }
  v8 = (unsigned int)SdbGetTagDataSize(a1, a2) / 0xC;
  MappedTagData = SdbpGetMappedTagData(a1, a2);
  v10 = 0;
  v11 = MappedTagData;
  if ( !MappedTagData )
  {
    v17 = "Failed to get the pointer to index data, index tagid 0x%lx";
    v18 = 439LL;
    goto LABEL_15;
  }
  v12 = a4 + 4;
  if ( (a4[5] & 1) != 0 )
  {
    v13 = SdbpBinarySearchUnique(MappedTagData, v8, a3, v12);
    if ( v13 && *v14 < v8 - 1 )
    {
      v16 = *(_DWORD *)(v11 + 12LL * (unsigned int)(*v14 + 1) + 8);
    }
    else
    {
      v16 = 0;
    }
    a4[2] = v16;
    a4[1] = 0;
  }
  else
  {
    v13 = SdbpBinarySearchFirst(MappedTagData, v8, a3, v12);
  }
  if ( v13 )
  {
    return *(unsigned int *)(v11 + 12LL * (unsigned int)*v14 + 8);
  }
  return v10;
}
