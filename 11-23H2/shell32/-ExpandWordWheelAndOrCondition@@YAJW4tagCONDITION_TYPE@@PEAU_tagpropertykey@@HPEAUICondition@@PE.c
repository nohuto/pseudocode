/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180654210
 * Callers:
 *     ExpandWordWheelCondition @ 0x1801DD8AE (ExpandWordWheelCondition.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ExpandWordWheelCondition @ 0x1801DD8AE (ExpandWordWheelCondition.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180256250 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180256554 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExpandWordWheelAndOrCondition(
        unsigned int a1,
        struct _tagpropertykey *a2,
        int a3,
        struct ICondition *a4,
        struct IConditionFactory2 *a5,
        int a6,
        const struct _GUID *a7,
        void **a8)
{
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int Instance; // ebx
  int v12; // edi
  int v13; // eax
  struct ICondition *v18; // [rsp+50h] [rbp-31h] BYREF
  struct IObjectArray *v19; // [rsp+58h] [rbp-29h] BYREF
  void *v20; // [rsp+60h] [rbp-21h] BYREF
  void *v21; // [rsp+68h] [rbp-19h] BYREF
  struct IEnumUnknown *v22; // [rsp+70h] [rbp-11h] BYREF

  v20 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a4->lpVtbl->GetSubConditions)(
               a4,
               &GUID_00000100_0000_0000_c000_000000000046,
               &v22);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v19);
    if ( Instance >= 0 )
    {
      v18 = 0LL;
      v12 = 0;
      while ( (int)SHNextObjectFromEnumUnknown(v22, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v18) >= 0 )
      {
        Instance = ExpandWordWheelCondition(a2, a3, v18, a5, a6, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v21);
        if ( !Instance )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, void *))v19->lpVtbl[1].QueryInterface)(v19, v21);
          if ( Instance >= 0 )
            ++v12;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ((void (__fastcall *)(struct ICondition *))v18->lpVtbl->Release)(v18);
        if ( Instance < 0 )
          goto LABEL_15;
      }
      if ( v12 )
        v13 = SHCreateAndOrConditionEx(a1, v19, a5, a7, &v20);
      else
        v13 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
                a4,
                a7,
                &v20);
      Instance = v13;
LABEL_15:
      ((void (__fastcall *)(struct IObjectArray *))v19->lpVtbl->Release)(v19);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v22->lpVtbl->Release)(v22);
  }
  *a8 = v20;
  return (unsigned int)Instance;
}
