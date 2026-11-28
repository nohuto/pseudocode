/*
 * XREFs of ??R_lambda_2eddc1d14d27224349aec1e49e480929_@@QEBA@PEBD_K@Z @ 0x1800E3738
 * Callers:
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x1800EA230 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     memcpy_s_1 @ 0x1800EAAD0 (memcpy_s_1.c)
 */

void **__fastcall _lambda_2eddc1d14d27224349aec1e49e480929_::operator()(void ***a1, const CHAR *a2, rsize_t a3)
{
  const CHAR *v5; // r8
  _BYTE *v6; // rcx
  rsize_t v7; // r10
  void **result; // rax

  v5 = byte_180293D62;
  v6 = **a1;
  v7 = ((_BYTE *)*a1[1] - v6) & -(__int64)(v6 < *a1[1]);
  if ( a2 )
    v5 = a2;
  if ( a3 == -1LL )
  {
    do
      ++a3;
    while ( v5[a3] );
  }
  if ( a3 < v7 )
    memcpy_s_1(v6, v7, v5, a3);
  result = *a1;
  **a1 = (char *)**a1 + a3;
  return result;
}
