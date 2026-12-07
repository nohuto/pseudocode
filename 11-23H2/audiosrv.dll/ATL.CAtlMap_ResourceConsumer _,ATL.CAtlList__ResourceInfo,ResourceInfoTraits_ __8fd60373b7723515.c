/*
 * XREFs of ?GetNode@?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@ATL@@AEBAPEAVCNode@12@AEBQEAVResourceConsumer@@AEAI1AEAPEAV312@@Z
 * Callers:
 *     ?Lookup@?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@ATL@@QEBA_NAEBQEAVResourceConsumer@@AEAPEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@2@@Z
 *     ?SetAt@?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@ATL@@QEAAPEAU__POSITION@@AEBQEAVResourceConsumer@@AEBQEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@2@@Z
 * Callees:
 *     ??8StreamResourceConsumer@@QEAA_NAEBV0@@Z
 */

__int64 __fastcall ATL::CAtlMap<ResourceConsumer *,ATL::CAtlList<_ResourceInfo,ResourceInfoTraits> *,ResourceConsumerTraits,ATL::CElementTraits<ATL::CAtlList<_ResourceInfo,ResourceInfoTraits> *>>::GetNode(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  unsigned int v7; // eax
  __int64 v9; // rdi
  __int64 i; // rbx
  __int64 v11; // rcx
  int v12; // r8d
  char v13; // al

  v7 = *(_DWORD *)(*a2 + 8);
  if ( v7 == 1 )
  {
    v7 = (*(_DWORD *)(*a2 + 940) << 16) | (4 * *(_DWORD *)(*a2 + 960)) | 1;
  }
  *a4 = v7;
  *a3 = v7 % *(_DWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 )
  {
    v9 = 0LL;
    *a5 = 0LL;
    for ( i = *(_QWORD *)(*(_QWORD *)a1 + 8LL * *a3); ; i = *(_QWORD *)(i + 16) )
    {
      if ( !i )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(i + 24) == *a4 )
      {
        v11 = *(_QWORD *)i;
        v12 = *(_DWORD *)(*(_QWORD *)i + 8LL);
        if ( v12 == 1 )
        {
          if ( *(_DWORD *)(*a2 + 8) == 1 )
          {
            v13 = StreamResourceConsumer::operator==(v11, *a2);
            goto LABEL_13;
          }
        }
        else if ( !v12 && !*(_DWORD *)(*a2 + 8) )
        {
          v13 = *(_DWORD *)(v11 + 16) == *(_DWORD *)(*a2 + 16);
LABEL_13:
          if ( v13 )
          {
            goto LABEL_14;
          }
          goto LABEL_16;
        }
        if ( v12 == *(_DWORD *)(*a2 + 8) )
        {
LABEL_14:
          *a5 = v9;
          return i;
        }
      }
LABEL_16:
      v9 = i;
    }
  }
  return 0LL;
}
