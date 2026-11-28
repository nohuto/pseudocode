/*
 * XREFs of ?Next@CSimpleItemResourcesEnum@CSimpleItemResources@@UEAAJKPEAUSHELL_ITEM_RESOURCE@@PEAK@Z @ 0x1803899A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::CSimpleItemResourcesEnum::Next(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        __int64 a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  unsigned __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1

  *a4 = 0;
  v5 = *((_QWORD *)this + 6);
  v6 = 1;
  if ( v5 < *((_QWORD *)this + 3) )
  {
    *((_QWORD *)this + 6) = v5 + 1;
    v7 = 4LL;
    v8 = *((_QWORD *)this + 2) + 536 * v5;
    do
    {
      a3->guidType = *(GUID *)v8;
      *(_OWORD *)a3->szName = *(_OWORD *)(v8 + 16);
      *(_OWORD *)&a3->szName[8] = *(_OWORD *)(v8 + 32);
      *(_OWORD *)&a3->szName[16] = *(_OWORD *)(v8 + 48);
      *(_OWORD *)&a3->szName[24] = *(_OWORD *)(v8 + 64);
      *(_OWORD *)&a3->szName[32] = *(_OWORD *)(v8 + 80);
      *(_OWORD *)&a3->szName[40] = *(_OWORD *)(v8 + 96);
      a3 = (struct SHELL_ITEM_RESOURCE *)((char *)a3 + 128);
      v9 = *(_OWORD *)(v8 + 112);
      v8 += 128LL;
      *(_OWORD *)&a3[-1].szName[252] = v9;
      --v7;
    }
    while ( v7 );
    a3->guidType = *(GUID *)v8;
    *(_QWORD *)a3->szName = *(_QWORD *)(v8 + 16);
    *a4 = 1;
    return 0;
  }
  return v6;
}
