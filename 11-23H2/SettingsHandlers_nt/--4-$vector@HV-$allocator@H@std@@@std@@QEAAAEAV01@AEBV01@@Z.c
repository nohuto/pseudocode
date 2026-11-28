/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F824C
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801F8278 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801F830C (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Assign_range@PEAH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEAH0Uforward_iterator_tag@1@@Z @ 0x1801F1670 (--$_Assign_range@PEAH@-$vector@HV-$allocator@H@std@@@std@@AEAAXPEAH0Uforward_iterator_tag@1@@Z.c)
 */

void **__fastcall std::vector<int>::operator=(void **a1, __int64 a2)
{
  if ( a1 != (void **)a2 )
    std::vector<int>::_Assign_range<int *>(a1, *(const void **)a2, *(_QWORD *)(a2 + 8));
  return a1;
}
