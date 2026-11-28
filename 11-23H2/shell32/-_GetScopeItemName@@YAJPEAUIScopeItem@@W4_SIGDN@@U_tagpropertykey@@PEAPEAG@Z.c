/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1802E94D4
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802E7D94 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802E81D0 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall _GetScopeItemName(struct IScopeItem *a1, enum _SIGDN a2, struct _tagpropertykey *a3, LPVOID *a4)
{
  GUID fmtid; // xmm0
  __int64 v7; // rax
  HRESULT v8; // ebx
  struct IUnknown *v9; // rdx
  const unsigned __int16 *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-48h] BYREF
  int v14; // [rsp+2Ch] [rbp-44h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvar; // [rsp+50h] [rbp-20h] BYREF

  fmtid = a3->fmtid;
  pid = a3->pid;
  v7 = *(_QWORD *)a1;
  rguid1 = fmtid;
  v8 = (*(__int64 (__fastcall **)(struct IScopeItem *, LPVOID *))(v7 + 96))(a1, a4);
  if ( v8 < 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 120LL))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v12);
    if ( v8 >= 0 )
    {
      if ( !pid && IsEqualGUID(&rguid1, &PKEY_Null.fmtid)
        || (*(int (__fastcall **)(__int64, GUID *, PROPVARIANT *))(*(_QWORD *)v12 + 104LL))(v12, &rguid1, &propvar) < 0
        || (!propvar.vt ? (v8 = -2147467259) : (v8 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear(&propvar),
            v8 < 0) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 0x40000000LL, &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 (v14 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v8 >= 0 )
          {
            v10 = (const unsigned __int16 *)*a4;
            v13 = 4;
            if ( (int)SHMapUrlToZone(v10, v9, 1u, &v13) >= 0 && !v13 )
            {
              CoTaskMemFree(*a4);
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v8;
}
