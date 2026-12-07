/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z
 *     __security_check_cookie
 */

_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  const char *v10; // rax
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-88h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-78h] BYREF

  v10 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
          a1,
          v14,
          "ld",
          *(_DWORD *)(a4 + 24));
  v11 = sprintf_s(Buffer, 0x40uLL, v10, a6);
  v13 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a1, a2, &v13, a4, a5, Buffer, v11);
  return a2;
}
