/*
 * XREFs of std::_Guess_median_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 * Callees:
 *     std::_Med3_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 */

__int64 __fastcall std::_Guess_median_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  _DWORD *v4; // rbp
  _DWORD *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  _DWORD *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r9
  _DWORD *v13; // rdx

  v4 = a3;
  v5 = a2;
  v6 = a3 - a1;
  if ( v6 > 40 )
  {
    v7 = (v6 + 1) >> 3;
    v8 = 4 * v7;
    v9 = &a1[v7];
    v10 = 8 * v7;
    std::_Med3_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(a1, v9, &a1[2 * v7], a4);
    std::_Med3_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(
      &v5[v8 / 0xFFFFFFFFFFFFFFFCuLL],
      v5,
      &v5[(unsigned __int64)v8 / 4],
      v11);
    std::_Med3_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(
      &v4[v10 / 0xFFFFFFFFFFFFFFFCuLL],
      &v4[v8 / 0xFFFFFFFFFFFFFFFCuLL],
      v4,
      v12);
    a3 = v13;
    a1 = v9;
    a2 = v5;
  }
  return std::_Med3_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(a1, a2, a3, a4);
}
