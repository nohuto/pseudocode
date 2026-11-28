/*
 * XREFs of wil_details_RecordFeatureUsageCallbackUm @ 0x180101150
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1801011A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil_details_RecordFeatureUsageCallbackUm(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  const char *v4; // [rsp+20h] [rbp-8h]

  if ( a2 )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)(a1 + 4);
    do
    {
      wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)*((unsigned int *)v3 - 1), *v3, v3[1], 0, v4);
      v3 += 4;
      --v2;
    }
    while ( v2 );
  }
}
