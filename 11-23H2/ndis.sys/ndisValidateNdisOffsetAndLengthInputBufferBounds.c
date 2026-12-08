/*
 * XREFs of ndisValidateNdisOffsetAndLengthInputBufferBounds
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ndisValidateNdisOffsetAndLengthInputString
 * Callees:
 *     ndisValidateEmbeddedBufferBounds
 */

char __fastcall ndisValidateNdisOffsetAndLengthInputBufferBounds(
        struct _IRP *a1,
        unsigned int *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 MasterIrp; // r10
  __int64 Options; // rcx

  *a3 = 0LL;
  MasterIrp = (unsigned __int64)a1->AssociatedIrp.MasterIrp;
  Options = a1->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned __int64)a2 < MasterIrp || (unsigned __int64)(a2 + 2) > MasterIrp + Options )
  {
    return 0;
  }
  else
  {
    return ndisValidateEmbeddedBufferBounds(MasterIrp, Options, (unsigned __int64)a2, 8u, 0, *a2, a2[1], 0, a3);
  }
}
