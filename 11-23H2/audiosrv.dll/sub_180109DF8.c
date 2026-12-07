/*
 * XREFs of sub_180109DF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180109DF8(CSharedStreamGroupProxy *a1, struct IStreamInstance *a2)
{
  char v2; // of

  if ( !v2 )
  {
    JUMPOUT(0x180109E75LL);
  }
  return CSharedStreamGroupProxy::OnStreamStopped(a1, a2);
}
