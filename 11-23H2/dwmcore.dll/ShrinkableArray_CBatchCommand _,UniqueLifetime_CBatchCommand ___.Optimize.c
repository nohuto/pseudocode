/*
 * XREFs of ?Optimize@?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@QEAAXXZ
 * Callers:
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     memcpy_0
 */

void __fastcall ShrinkableArray<CBatchCommand *,UniqueLifetime<CBatchCommand *>>::Optimize(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // r14
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // r15
  CBatchCommand *v9; // rcx
  void *v10; // rbx
  int v11; // ecx
  void *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  int v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+54h] [rbp-Ch]

  v1 = *(_DWORD *)(a1 + 20);
  v3 = *(_DWORD *)(a1 + 24);
  if ( v1 > 0x10 && *(_DWORD *)(a1 + 36) < v1 / 3 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v4 = v1 >> 1;
    *(_OWORD *)v12 = 0LL;
    if ( (int)DynArrayImpl<0>::Grow((unsigned __int64)v12, 8u, v4, 1, 0LL) >= 0 )
    {
      v5 = 0LL;
      if ( v3 > v4 )
      {
        v6 = v3;
        v3 = v4;
        v5 = v6 - v4;
        if ( (_DWORD)v5 )
        {
          v7 = 0LL;
          v8 = (unsigned int)v5;
          do
          {
            v9 = *(CBatchCommand **)(v7 + *(_QWORD *)a1);
            if ( v9 )
            {
              CBatchCommand::`scalar deleting destructor'(v9);
            }
            v7 += 8LL;
            --v8;
          }
          while ( v8 );
        }
      }
      v10 = v12[0];
      memcpy_0(v12[0], (const void *)(*(_QWORD *)a1 + 8 * v5), 8LL * v3);
      v11 = v14;
      v12[0] = *(void **)a1;
      v14 = *(_DWORD *)(a1 + 20);
      v15 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = v3;
      *(_QWORD *)a1 = v10;
      *(_DWORD *)(a1 + 20) = v11;
    }
    DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v12);
  }
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = v3;
}
