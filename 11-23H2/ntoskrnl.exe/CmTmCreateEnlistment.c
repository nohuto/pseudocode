/*
 * XREFs of CmTmCreateEnlistment
 * Callers:
 *     CmpTransInitializeTransaction
 * Callees:
 *     TmCreateEnlistment
 */

NTSTATUS __fastcall CmTmCreateEnlistment(HANDLE *a1, _KRESOURCEMANAGER *a2, _KTRANSACTION *a3, void *a4)
{
  OBJECT_ATTRIBUTES v5; // [rsp+50h] [rbp-38h] BYREF

  *(&v5.Length + 1) = 0;
  *(&v5.Attributes + 1) = 0;
  if ( CmpNoMoreTx == 1 )
  {
    return STATUS_TOO_LATE;
  }
  v5.Length = 48;
  v5.RootDirectory = 0LL;
  v5.Attributes = OBJ_KERNEL_HANDLE;
  v5.ObjectName = 0LL;
  *(_OWORD *)&v5.SecurityDescriptor = 0LL;
  return TmCreateEnlistment(a1, 0, 0xF001Fu, &v5, a2, a3, 0, 0xEu, a4);
}
