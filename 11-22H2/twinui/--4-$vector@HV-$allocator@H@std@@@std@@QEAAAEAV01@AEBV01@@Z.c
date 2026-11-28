/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802976D4
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180297BA8 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180297BEC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802998F0 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802AA470 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x18029C234 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<int>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r9
  char *v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v10; // r8
  char *v11; // rdi
  size_t v12; // rbx
  size_t v13; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    v6 = *(void **)a1;
    if ( v4 == v5 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v7 = (v5 - v4) >> 2;
    v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
    if ( v7 <= v8 )
    {
      memmove_0(v6, v4, 4 * v7);
      v6 = (void *)(*(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2));
      goto LABEL_5;
    }
    if ( v7 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2 )
    {
      if ( v6 )
        operator delete(v6);
      if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2) )
      {
        v13 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v13) + v13;
      }
    }
    else
    {
      v10 = 4 * v8;
      v11 = &v4[v10];
      memmove_0(v6, v4, v10 & 0xFFFFFFFFFFFFFFFCuLL);
      v12 = ((_BYTE *)a2[1] - v11) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v11, v12) + v12;
    }
  }
  return a1;
}
