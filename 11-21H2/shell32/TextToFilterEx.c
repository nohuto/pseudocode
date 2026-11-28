/*
 * XREFs of TextToFilterEx @ 0x180597AE4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F7140 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x18025B078 (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 */

__int64 __fastcall TextToFilterEx(
        const unsigned __int16 *a1,
        struct ICondition *a2,
        const unsigned __int16 *a3,
        void **a4)
{
  int Instance; // ebx
  int v7; // eax
  struct ICondition *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a4 = 0LL;
  Instance = TextToCondition(a3, &v9);
  if ( Instance >= 0 )
  {
    v7 = memcmp_0(&PKEY_WordWheel, &PKEY_WordWheel, 0x10uLL);
    Instance = CFilterCondition::s_CreateInstance(
                 a1,
                 0LL,
                 (__int64)&PKEY_WordWheel,
                 7 - (unsigned int)(v7 != 0),
                 v9,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 a4);
    ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
