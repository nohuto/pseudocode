/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAPEAKQEAKAEBK@Z
 */

char *std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        ...)
{
  int v3; // edi
  char *result; // rax
  __int64 v5; // rbx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 v13; // [rsp+50h] [rbp+28h]
  int *v14; // [rsp+58h] [rbp+30h]
  va_list va1; // [rsp+60h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, int *);
  v3 = *v14;
  result = (char *)(unsigned int)*a3;
  LODWORD(v11) = *a3;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
  {
    v5 = *a2;
    if ( (v3 & 1) != 0 )
    {
      v6 = *(_BYTE **)(v5 + 8);
      if ( v6 == *(_BYTE **)(v5 + 16) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>((const void **)v5, v6, (__int64 *)va);
        result = (char *)(unsigned int)v11;
      }
      else
      {
        *(_DWORD *)v6 = (_DWORD)result;
        *(_QWORD *)(v5 + 8) += 4LL;
      }
    }
    if ( (v3 & 2) != 0 )
    {
      v7 = *(_BYTE **)(v5 + 32);
      if ( v7 == *(_BYTE **)(v5 + 40) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
          (const void **)(v5 + 24),
          v7,
          (__int64 *)va);
        result = (char *)(unsigned int)v11;
      }
      else
      {
        *(_DWORD *)v7 = (_DWORD)result;
        *(_QWORD *)(v5 + 32) += 4LL;
      }
    }
    if ( (v3 & 4) != 0 )
    {
      v8 = *(_BYTE **)(v5 + 56);
      if ( v8 == *(_BYTE **)(v5 + 64) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
          (const void **)(v5 + 48),
          v8,
          (__int64 *)va);
        result = (char *)(unsigned int)v11;
      }
      else
      {
        *(_DWORD *)v8 = (_DWORD)result;
        *(_QWORD *)(v5 + 56) += 4LL;
      }
    }
    if ( (v3 & 8) != 0 )
    {
      v9 = *(_BYTE **)(v5 + 80);
      if ( v9 == *(_BYTE **)(v5 + 88) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
          (const void **)(v5 + 72),
          v9,
          (__int64 *)va);
        result = (char *)(unsigned int)v11;
      }
      else
      {
        *(_DWORD *)v9 = (_DWORD)result;
        *(_QWORD *)(v5 + 80) += 4LL;
      }
    }
    if ( (v3 & 0x10) != 0 )
    {
      v10 = *(_BYTE **)(v5 + 104);
      if ( v10 == *(_BYTE **)(v5 + 112) )
      {
        return std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                 (const void **)(v5 + 96),
                 v10,
                 (__int64 *)va);
      }
      else
      {
        *(_DWORD *)v10 = (_DWORD)result;
        *(_QWORD *)(v5 + 104) += 4LL;
      }
    }
  }
  return result;
}
