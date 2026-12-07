/*
 * XREFs of HvlpMarkHypervisorPagesForHibernation
 * Callers:
 *     HvlMarkHiberPhase
 * Callees:
 *     HvlpEndPageListIteration
 *     HvlpGetPageList
 *     HvlpInvokeGetPageListHypercall
 *     HvlpSetupPageListIteration
 *     PoSetHiberRange
 */

__int16 *HvlpMarkHypervisorPagesForHibernation()
{
  __int16 *v0; // rax
  int PageList; // ebx
  ULONG_PTR Length; // [rsp+40h] [rbp+8h] BYREF
  PVOID Address; // [rsp+48h] [rbp+10h] BYREF

  Address = 0LL;
  LODWORD(Length) = 0;
  v0 = HvlpSetupPageListIteration(0, 0);
  if ( v0 )
  {
    HvlpInvokeGetPageListHypercall((__int64)v0, 0LL);
  }
  do
  {
    PageList = HvlpGetPageList(0, (__int64 *)&Address, &Length);
    if ( (_DWORD)Length )
    {
      PoSetHiberRange(0LL, 0x14000u, Address, (unsigned int)Length, 'hlvH');
    }
  }
  while ( PageList == 261 );
  return HvlpEndPageListIteration(0);
}
