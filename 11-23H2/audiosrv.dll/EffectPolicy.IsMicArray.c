/*
 * XREFs of ?IsMicArray@EffectPolicy@@CA_NPEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callers:
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall EffectPolicy::IsMicArray(struct IPropertyStore *a1, struct _AEC_POLICY_RESULTS *a2)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v4; // rax
  int v5; // eax
  PROPVARIANT lpsz; // [rsp+20h] [rbp-38h] BYREF
  IID iid; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  iid = GUID_00000000_0000_0000_0000_000000000000;
  memset(&lpsz, 0, sizeof(lpsz));
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))lpVtbl->GetValue)(
         a1,
         &PKEY_AudioEndpoint_JackSubType,
         &lpsz) < 0
    || lpsz.vt != 31
    || IIDFromString(lpsz.bstrVal, &iid) < 0 )
  {
    goto LABEL_8;
  }
  v4 = *(_QWORD *)&iid.Data1 - *(_QWORD *)&GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data1;
  if ( *(_QWORD *)&iid.Data1 == *(_QWORD *)&GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data1 )
  {
    v4 = *(_QWORD *)iid.Data4 - *(_QWORD *)GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data4;
  }
  if ( v4 )
  {
LABEL_8:
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  *((_DWORD *)a2 + 5) = v5;
  PropVariantClear(&lpsz);
  return *((_DWORD *)a2 + 5) != 0;
}
