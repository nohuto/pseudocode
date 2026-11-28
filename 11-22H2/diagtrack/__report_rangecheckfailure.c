/*
 * XREFs of __report_rangecheckfailure @ 0x180168878
 * Callers:
 *     inflate_table @ 0x1800DA634 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x180168894 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
