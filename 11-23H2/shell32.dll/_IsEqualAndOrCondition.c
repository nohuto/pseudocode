/*
 * XREFs of ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _IsEqualAndOrCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // edi
  struct IEnumUnknown *v6; // rbx
  BOOL v7; // edi
  BOOL v8; // ecx
  struct ICondition *v10; // [rsp+20h] [rbp-30h] BYREF
  struct ICondition *v11; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUnknown *v13; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v13) >= 0 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
           a2,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v12) >= 0 )
    {
      while ( 1 )
      {
        v6 = v12;
        v7 = (int)SHNextObjectFromEnumUnknown(v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) >= 0;
        v8 = (int)SHNextObjectFromEnumUnknown(v6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v10) >= 0;
        if ( !v7 )
        {
          break;
        }
        if ( !v8 )
        {
          goto LABEL_9;
        }
        v5 = IsEqualCondition(v11, v10, a3);
        ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
        ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
        if ( !v5 )
        {
          goto LABEL_10;
        }
      }
      if ( !v8 )
      {
        v5 = 1;
        goto LABEL_10;
      }
LABEL_9:
      SafeRelease<ICondition>((__int64 *)&v10);
      SafeRelease<ICondition>((__int64 *)&v11);
      v5 = 0;
LABEL_10:
      ((void (__fastcall *)(struct IEnumUnknown *))v12->lpVtbl->Release)(v12);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v13->lpVtbl->Release)(v13);
  }
  return v5;
}
