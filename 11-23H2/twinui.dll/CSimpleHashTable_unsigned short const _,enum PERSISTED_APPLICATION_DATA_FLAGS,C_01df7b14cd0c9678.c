/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z
 * Callers:
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        unsigned int *a1,
        int a2,
        const WCHAR **a3,
        _DWORD *a4)
{
  __int64 *v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v10; // r9
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax

  v4 = (__int64 *)(a1 + 4);
  v6 = a1 + 1;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v10 = *v6;
    *v4 = 0LL;
    v11 = is_mul_ok(v10, 0x18uLL) ? CTLocalAllocPolicy::Alloc(a1, 64, 24 * v10, (void **)a1 + 2) : -2147024362;
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
  }
  v12 = *v6;
  if ( *a1 > *v6 >> 1 )
  {
    v12 = 2 * v12 - 1;
LABEL_13:
    v11 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            (__int64)a1,
            v12);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    goto LABEL_7;
  }
  if ( a1[2] > v12 >> 2 )
  {
    goto LABEL_13;
  }
LABEL_7:
  v13 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *v4,
          *v6,
          a3);
  if ( *(_DWORD *)v13 == 1 )
  {
    if ( a2 )
    {
      return (unsigned int)-2147024809;
    }
    *(_DWORD *)(v13 + 16) = *a4;
  }
  else
  {
    if ( *(_DWORD *)v13 == 2 )
    {
      --a1[2];
    }
    *(_QWORD *)(v13 + 8) = *a3;
    *(_DWORD *)(v13 + 16) = *a4;
    *(_DWORD *)v13 = 1;
    ++*a1;
  }
  return 0;
}
