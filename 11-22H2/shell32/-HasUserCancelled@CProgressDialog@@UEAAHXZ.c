/*
 * XREFs of ?HasUserCancelled@CProgressDialog@@UEAAHXZ @ 0x1801CB1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x180053B70 (-GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z.c)
 */

__int64 __fastcall CProgressDialog::HasUserCancelled(CProgressDialog *this)
{
  unsigned int v1; // ebx
  enum PDOPSTATUS v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 8), &v3) >= 0 )
    LOBYTE(v1) = v3 == PDOPS_CANCELLED;
  return v1;
}
