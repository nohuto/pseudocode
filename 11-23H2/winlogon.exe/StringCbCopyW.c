/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 * Callees:
 *     StringCopyWorkerW_0
 */

HRESULT __fastcall StringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3)
{
  size_t v3; // rdx
  HRESULT result; // eax

  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    return StringCopyWorkerW_0(a1, v3, 0LL, a3, 0x7FFFFFFEuLL);
  }
  result = -2147024809;
  if ( v3 )
  {
    *a1 = 0;
  }
  return result;
}
