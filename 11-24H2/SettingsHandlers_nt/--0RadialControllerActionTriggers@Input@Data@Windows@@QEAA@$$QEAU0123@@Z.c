/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18024D3BC
 * Callers:
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18024AD6C (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18024CF38 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *result; // rax

  v2 = a2[2];
  a2[2] = 0LL;
  v5 = a2[1];
  a2[1] = 0LL;
  v6 = *a2;
  *a2 = 0LL;
  *a1 = v6;
  a1[1] = v5;
  a1[2] = v2;
  v7 = a2[5];
  a2[5] = 0LL;
  v8 = a2[4];
  a2[4] = 0LL;
  v9 = a2[3];
  a2[3] = 0LL;
  a1[3] = v9;
  a1[4] = v8;
  a1[5] = v7;
  v10 = a2[8];
  a2[8] = 0LL;
  v11 = a2[7];
  a2[7] = 0LL;
  v12 = a2[6];
  a2[6] = 0LL;
  a1[6] = v12;
  result = a1;
  a1[7] = v11;
  a1[8] = v10;
  return result;
}
