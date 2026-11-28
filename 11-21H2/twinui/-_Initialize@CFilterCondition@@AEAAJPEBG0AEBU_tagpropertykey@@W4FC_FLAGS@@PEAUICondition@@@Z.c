/*
 * XREFs of ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18032EB3C
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18032FF04 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18032C2A4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFilterCondition::_Initialize(
        __int64 a1,
        const OLECHAR *a2,
        const OLECHAR *a3,
        __int64 a4,
        int a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 result; // rax

  *(PROPERTYKEY *)(a1 + 40) = PKEY_Null;
  *(_DWORD *)(a1 + 60) = a5;
  if ( !a2 || (result = SHSysAllocString(a2, (unsigned __int16 **)(a1 + 24)), (int)result >= 0) )
  {
    if ( !a3 )
      return (**a6)(a6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a1 + 64);
    result = SHSysAllocString(a3, (unsigned __int16 **)(a1 + 32));
    if ( (int)result >= 0 )
      return (**a6)(a6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a1 + 64);
  }
  return result;
}
