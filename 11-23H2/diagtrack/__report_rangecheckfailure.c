/*
 * XREFs of __report_rangecheckfailure @ 0x180168148
 * Callers:
 *     inflate_table @ 0x1800DAB04 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x180168164 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
