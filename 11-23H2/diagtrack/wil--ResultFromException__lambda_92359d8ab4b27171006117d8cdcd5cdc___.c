/*
 * XREFs of wil::ResultFromException__lambda_92359d8ab4b27171006117d8cdcd5cdc___ @ 0x1801DAA58
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B43AC (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_92359d8ab4b27171006117d8cdcd5cdc___(__int64 **a1)
{
  __int64 v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = **a1;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
