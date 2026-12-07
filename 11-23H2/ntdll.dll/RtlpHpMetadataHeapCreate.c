/*
 * XREFs of RtlpHpMetadataHeapCreate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpHeapCreate
 */

__int64 __fastcall RtlpHpMetadataHeapCreate(PRTL_RUN_ONCE RunOnce, _QWORD *Parameter, PVOID *Context)
{
  __int128 v3; // xmm0
  __int64 v5; // rdx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_OWORD *)Parameter;
  *((_QWORD *)&v7 + 1) = Parameter[1];
  v5 = RtlpHpHeapCreate(0, 0LL, 0LL, &v7, v3);
  result = 0LL;
  if ( v5 )
  {
    RunOnce[-1].Value = v5;
    return 1LL;
  }
  return result;
}
