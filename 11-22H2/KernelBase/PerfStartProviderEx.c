/*
 * XREFs of PerfStartProviderEx @ 0x180074EA0
 * Callers:
 *     PerfStartProvider @ 0x1800B1230 (PerfStartProvider.c)
 * Callees:
 *     sub_180074F18 @ 0x180074F18 (sub_180074F18.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_18016CBBC @ 0x18016CBBC (sub_18016CBBC.c)
 */

ULONG __stdcall PerfStartProviderEx(LPGUID ProviderGuid, PPERF_PROVIDER_CONTEXT ProviderContext, PHANDLE Provider)
{
  __int64 v6; // rcx
  ULONG v7; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  sub_180075B2C();
  if ( ProviderGuid && Provider && (!ProviderContext || ProviderContext->ContextSize >= 0x28) )
  {
    v7 = sub_180074F18(&v9, ProviderGuid, ProviderContext);
    if ( !v7 )
    {
      *Provider = v9;
      return 0;
    }
  }
  else
  {
    v7 = 87;
  }
  if ( (byte_180382468 & 1) != 0 )
  {
    if ( !ProviderGuid )
      ProviderGuid = (LPGUID)&unk_1803531F8;
    sub_18016CBBC(v6, &unk_1803531E8, v7, ProviderGuid);
  }
  return v7;
}
