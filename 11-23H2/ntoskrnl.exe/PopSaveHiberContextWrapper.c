/*
 * XREFs of PopSaveHiberContextWrapper
 * Callers:
 *     <none>
 * Callees:
 *     KeSaveStateForHibernate
 *     PopHiberCheckResume
 *     PopSaveHiberContext
 */

__int64 __fastcall PopSaveHiberContextWrapper(_QWORD *Address)
{
  _QWORD *v1; // rbp
  bool v2; // zf
  __int64 result; // rax

  if ( !__readgsdword(0x1A4u) )
  {
    v1 = Address;
    KeSaveStateForHibernate((__int64)&PoWakeState);
    v2 = PopHiberCheckResume() == 0;
    result = 1073742484LL;
    if ( !v2 )
    {
      return result;
    }
    Address = v1;
  }
  return PopSaveHiberContext(Address);
}
