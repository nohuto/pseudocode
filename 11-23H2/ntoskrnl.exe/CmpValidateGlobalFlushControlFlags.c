/*
 * XREFs of CmpValidateGlobalFlushControlFlags
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

void CmpValidateGlobalFlushControlFlags()
{
  if ( (CmpGlobalFlushControlFlags & 0xFFFFFFFE) != 0 )
  {
    CmpGlobalFlushControlFlags = 0;
  }
}
