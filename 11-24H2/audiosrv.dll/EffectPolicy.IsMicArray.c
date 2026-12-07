/*
 * XREFs of ?IsMicArray@EffectPolicy@@CA_NPEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callers:
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall EffectPolicy::IsMicArray(struct IPropertyStore *a1, struct _AEC_POLICY_RESULTS *a2)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rax
  __int64 v5; // rax
  int v6; // eax
  PROPVARIANT lpsz; // [rsp+20h] [rbp-38h] BYREF
  IID iid; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  iid = GUID_00000000_0000_0000_0000_000000000000;
  GetValue = lpVtbl->GetValue;
  memset(&lpsz, 0, sizeof(lpsz));
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))GetValue)(
         a1,
         &PKEY_AudioEndpoint_JackSubType,
         &lpsz) < 0
    || lpsz.vt != 31
    || IIDFromString(lpsz.bstrVal, &iid) < 0 )
  {
    goto LABEL_8;
  }
  v5 = *(_QWORD *)&iid.Data1 - *(_QWORD *)&GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data1;
  if ( *(_QWORD *)&iid.Data1 == *(_QWORD *)&GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data1 )
  {
    v5 = *(_QWORD *)iid.Data4 - *(_QWORD *)GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data4;
  }
  if ( v5 )
  {
LABEL_8:
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  *((_DWORD *)a2 + 5) = v6;
  PropVariantClear(&lpsz);
  return *((_DWORD *)a2 + 5) != 0;
}
