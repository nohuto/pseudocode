/*
 * XREFs of TlShimNblEventNotifyFn @ 0x1C015D6D0
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 *     WfpFreeRioAppId @ 0x1C015BBE0 (WfpFreeRioAppId.c)
 */

__int64 __fastcall TlShimNblEventNotifyFn(
        int a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned __int16 a4,
        void **a5,
        UINT64 contextTag)
{
  unsigned int Context0; // edi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rax

  Context0 = 0;
  v9 = a1 - 1;
  if ( v9 && (v10 = v9 - 1) != 0 && (v11 = v10 - 1) != 0 )
  {
    if ( v11 == 2 )
    {
      if ( contextTag == 5 )
      {
        AleRedirectRecordDereference((__int64)a5);
      }
      else if ( contextTag == 8 )
      {
        WfpFreeRioAppId(a5);
      }
    }
  }
  else
  {
    if ( contextTag != 4 && contextTag != 9 )
      Context0 = FwpsNetBufferListRetrieveContext0(a2, contextTag, 1u, 0, 0LL);
    v12 = FwppNetBufferListAssociateContext(1LL, a3, a4, a5, contextTag, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
    if ( v12 )
      return (unsigned int)v12;
  }
  return Context0;
}
