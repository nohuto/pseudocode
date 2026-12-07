/*
 * XREFs of ?RemoveThreadFromQSharingLists@tagTHREADINFO@@QEAA_NPEAUtagQ@@@Z
 * Callers:
 *     zzzDestroyQueue
 * Callees:
 *     ?RemoveThreadFromListWorker@tagTHREADINFO@@AEAA_NPEAUtagQ@@PEQ2@PEAU1@PEQ1@PEAU1@@Z
 */

char __fastcall tagTHREADINFO::RemoveThreadFromQSharingLists(tagTHREADINFO *this, struct tagQ *a2)
{
  char v4; // bl
  char v5; // r8
  char result; // al

  v4 = tagTHREADINFO::RemoveThreadFromListWorker((__int64)this, (__int64)a2, 480, 1536);
  v5 = tagTHREADINFO::RemoveThreadFromListWorker((__int64)this, (__int64)a2, 488, 1544);
  result = 0;
  if ( v4 || v5 )
  {
    return 1;
  }
  return result;
}
