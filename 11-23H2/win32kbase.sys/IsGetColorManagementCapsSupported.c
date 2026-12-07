/*
 * XREFs of IsGetColorManagementCapsSupported
 * Callers:
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetColorManagementCapsSupported()
{
  if ( qword_1C028C658 )
  {
    return qword_1C028C658();
  }
  else
  {
    return 3221225659LL;
  }
}
