/*
 * XREFs of NtRIMSetDeadzoneRotation
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     RIMSetDeadzoneRotation
 */

__int64 __fastcall NtRIMSetDeadzoneRotation(unsigned int a1)
{
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    return 5LL;
  }
  RIMSetDeadzoneRotation(a1);
  return 0LL;
}
