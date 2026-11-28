/*
 * XREFs of __report_rangecheckfailure @ 0x180179078
 * Callers:
 *     inflate_table @ 0x1800E7E0C (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x180179094 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
