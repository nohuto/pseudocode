/*
 * XREFs of VerifierPoCallDriver
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IofCallDriverSpecifyReturn
 */

__int64 __fastcall VerifierPoCallDriver(struct _DEVICE_OBJECT *a1, IRP *a2)
{
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( pXdvPoCallDriver )
  {
    return pXdvPoCallDriver(a1, a2, retaddr, IofCallDriverSpecifyReturn);
  }
  else
  {
    return IofCallDriverSpecifyReturn(a1, a2, retaddr);
  }
}
