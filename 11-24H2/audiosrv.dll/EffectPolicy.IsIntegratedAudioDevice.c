/*
 * XREFs of ?IsIntegratedAudioDevice@EffectPolicy@@CAJPEAUIPropertyStore@@PEAH@Z
 * Callers:
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EffectPolicy::IsIntegratedAudioDevice(struct IPropertyStore *a1, int *a2)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // edi
  char *v7; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  OLECHAR *v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v10 = -1LL;
  v9 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
    lpVtbl = a1->lpVtbl;
    memset(&pvar, 0, sizeof(pvar));
    v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, const DEVPROPKEY *, PROPVARIANT *))lpVtbl->GetValue)(
           a1,
           &DEVPKEY_Device_ContainerId,
           &pvar);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( pvar.vt == 72 )
      {
        v7 = (char *)((char *)*pvar.pbstrVal - (char *)v9);
        if ( *pvar.pbstrVal == v9 )
        {
          v7 = (char *)(*(_QWORD *)(pvar.hVal.QuadPart + 8) - v10);
        }
        if ( !v7 )
        {
          *a2 = 1;
        }
      }
      PropVariantClear(&pvar);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        158LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpolicy.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpolicy.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
