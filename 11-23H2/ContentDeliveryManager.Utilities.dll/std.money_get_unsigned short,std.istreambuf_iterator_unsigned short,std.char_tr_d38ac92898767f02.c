/*
 * XREFs of ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z
 *     ?_Peek@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@AEBA_WXZ
 *     __security_check_cookie
 *     _Stoldx
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        unsigned __int64 *a8)
{
  unsigned __int8 *v11; // rbx
  unsigned __int64 v12; // xmm0_8
  int v14; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int8 *v15[2]; // [rsp+50h] [rbp-41h] BYREF
  void *v16[3]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-19h]
  __int16 v18[12]; // [rsp+80h] [rbp-11h] BYREF

  v15[1] = (unsigned __int8 *)-2LL;
  std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld(
    a1,
    (__int64)v16,
    a3,
    (_QWORD *)a4,
    a5,
    a6,
    v18);
  if ( !*(_BYTE *)(a3 + 8) )
  {
    std::istreambuf_iterator<wchar_t>::_Peek(a3);
  }
  if ( !*(_BYTE *)(a4 + 8) )
  {
    std::istreambuf_iterator<wchar_t>::_Peek(a4);
  }
  if ( !*(_QWORD *)a3 )
  {
    if ( *(_QWORD *)a4 )
    {
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  if ( *(_QWORD *)a4 )
  {
LABEL_9:
    *a7 |= 1u;
  }
LABEL_10:
  if ( !v16[2] )
  {
    goto LABEL_16;
  }
  v11 = (unsigned __int8 *)v16;
  if ( v17 >= 0x10 )
  {
    v11 = (unsigned __int8 *)v16[0];
  }
  v14 = 0;
  v12 = Stoldx(v11, v15, 0, &v14).m128_u64[0];
  if ( v15[0] == v11 || v14 )
  {
LABEL_16:
    *a7 |= 2u;
  }
  else
  {
    *a8 = v12;
  }
  *a2 = *(_OWORD *)a3;
  if ( v17 >= 0x10 )
  {
    operator delete((__int64)v16[0]);
  }
  return a2;
}
