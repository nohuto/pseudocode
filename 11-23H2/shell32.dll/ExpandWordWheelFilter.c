/*
 * XREFs of ExpandWordWheelFilter
 * Callers:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ExpandWordWheelCondition
 */

__int64 __fastcall ExpandWordWheelFilter(struct _tagpropertykey *a1, int a2, __int64 a3, void **a4)
{
  int Instance; // ebx
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64); // rdi
  int v12; // [rsp+28h] [rbp-50h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-30h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+50h] [rbp-28h] BYREF
  struct ICondition *v16; // [rsp+58h] [rbp-20h] BYREF

  *a4 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)a3 + 88LL))(a3, &v16);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)ExpandWordWheelCondition(a1, a2, v16, ppv, 0, v12, &pv) )
      {
        Instance = -2147467259;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &v14);
        v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))pv;
        Instance = v9;
        if ( v9 >= 0 )
        {
          pv = 0LL;
          (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &pv);
          Instance = CFilterCondition::s_CreateInstance(
                       (const unsigned __int16 *)v14,
                       (const unsigned __int16 *)pv,
                       (__int64)&PKEY_Null,
                       6,
                       v10,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a4);
          CoTaskMemFree(pv);
          CoTaskMemFree(v14);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v10)[2])(v10);
      }
      ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
    }
    ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)Instance;
}
