/*
 * XREFs of ?IsStale@CEndpointCharacteristics@@QEAAHXZ
 * Callers:
 *     ?GetEndpointCharacteristics@CEndpointCharacteristicsCache@@UEAAJPEBGHHPEAPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEndpointCharacteristics::IsStale(CEndpointCharacteristics *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  LARGE_INTEGER hVal; // rbx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 9);
  memset(&pvar, 0, sizeof(pvar));
  v3 = 0;
  hVal.QuadPart = 0LL;
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v2 + 40LL))(
         v2,
         &PKEY_MMDEVAPI_ActiveTime,
         &pvar) >= 0
    && pvar.vt == 21 )
  {
    hVal = pvar.hVal;
  }
  PropVariantClear(&pvar);
  LOBYTE(v3) = *((_QWORD *)this + 27) != hVal.QuadPart;
  return v3;
}
