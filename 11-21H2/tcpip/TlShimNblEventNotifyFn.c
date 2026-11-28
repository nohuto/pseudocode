/*
 * XREFs of TlShimNblEventNotifyFn @ 0x1C014D9F0
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference @ 0x1C0147D14 (AleRedirectRecordDereference.c)
 *     WfpFreeRioAppId @ 0x1C014B2E0 (WfpFreeRioAppId.c)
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
  __int64 v9; // rax

  Context0 = 0;
  if ( a1 > 0 )
  {
    if ( a1 <= 3 )
    {
      if ( contextTag != 4 && contextTag != 9 )
        Context0 = FwpsNetBufferListRetrieveContext0(a2, contextTag, 1u, 0, 0LL);
      v9 = FwppNetBufferListAssociateContext(1LL, a3, a4);
      if ( v9 )
        return (unsigned int)v9;
    }
    else if ( a1 == 5 )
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
  return Context0;
}
